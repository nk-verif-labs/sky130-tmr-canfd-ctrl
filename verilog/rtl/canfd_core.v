// SPDX-FileCopyrightText: 2026 NK Verif Labs
// SPDX-License-Identifier: MIT
`default_nettype none

module canfd_core (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        wb_stb_i,
    input  wire        wb_cyc_i,
    input  wire        wb_we_i,
    input  wire [5:0]  reg_addr_i,
    input  wire [31:0] wb_dat_i,
    output reg         wb_ack_o,
    output reg  [31:0] wb_dat_o,
    input  wire        can_rx_i,
    output reg         can_tx_o,
    // Scrubbing state interface
    input  wire        scrub_en_i,
    input  wire [2:0]  scrub_state_i,
    input  wire [6:0]  scrub_bit_idx_i,
    input  wire [14:0] scrub_crc_i,
    output wire [2:0]  state_o,
    output wire [6:0]  bit_idx_o,
    output wire [14:0] crc_o,
    output wire        tx_busy_o,
    output wire        tx_done_o
);
    localparam [2:0] ST_IDLE = 3'd0;
    localparam [2:0] ST_SOF  = 3'd1;
    localparam [2:0] ST_ID   = 3'd2;
    localparam [2:0] ST_CTRL = 3'd3;
    localparam [2:0] ST_DATA = 3'd4;
    localparam [2:0] ST_CRC  = 3'd5;
    localparam [2:0] ST_EOF  = 3'd6;

    reg [2:0]  state;
    reg [6:0]  bit_idx;
    reg [14:0] crc_reg;
    reg [31:0] ctrl_reg;
    reg [10:0] tx_id_reg;
    reg [3:0]  tx_dlc_reg;
    reg [31:0] tx_data0_reg;
    reg [31:0] tx_data1_reg;
    reg [31:0] rx_data0_reg;
    reg        tx_done_reg;
    reg        rx_valid_reg;
    reg [7:0]  rx_shift_cnt;

    assign state_o   = state;
    assign bit_idx_o = bit_idx;
    assign crc_o     = crc_reg;
    assign tx_busy_o = (state != ST_IDLE);
    assign tx_done_o = tx_done_reg;

    wire wb_valid = wb_stb_i & wb_cyc_i & ~wb_ack_o;

    // CAN-15 CRC next-bit helper
    function [14:0] crc15_step;
        input [14:0] c;
        input        d;
        reg          fb;
        begin
            fb = d ^ c[14];
            crc15_step = {c[13:0], 1'b0} ^ (fb ? 15'h4599 : 15'h0000);
        end
    endfunction

    reg next_tx_bit;
    always @(*) begin
        next_tx_bit = 1'b1;
        case (state)
            ST_IDLE: next_tx_bit = 1'b1;
            ST_SOF:  next_tx_bit = 1'b0;
            ST_ID:   next_tx_bit = tx_id_reg[10 - bit_idx[3:0]];
            ST_CTRL: begin
                case (bit_idx[2:0])
                    3'd0:    next_tx_bit = ctrl_reg[2];
                    3'd1:    next_tx_bit = ctrl_reg[3];
                    3'd2:    next_tx_bit = tx_dlc_reg[3];
                    3'd3:    next_tx_bit = tx_dlc_reg[2];
                    3'd4:    next_tx_bit = tx_dlc_reg[1];
                    3'd5:    next_tx_bit = tx_dlc_reg[0];
                    default: next_tx_bit = 1'b1;
                endcase
            end
            ST_DATA: next_tx_bit = (bit_idx < 7'd32) ? tx_data0_reg[31 - bit_idx[4:0]] :
                                                       tx_data1_reg[31 - (bit_idx[4:0])];
            ST_CRC:  next_tx_bit = crc_reg[14 - bit_idx[3:0]];
            ST_EOF:  next_tx_bit = 1'b1;
            default: next_tx_bit = 1'b1;
        endcase
    end

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            wb_ack_o     <= 1'b0;
            wb_dat_o     <= 32'd0;
            state        <= ST_IDLE;
            bit_idx      <= 7'd0;
            crc_reg      <= 15'd0;
            ctrl_reg     <= 32'h0000_0011; // enable + scrub_en
            tx_id_reg    <= 11'h123;
            tx_dlc_reg   <= 4'd8;
            tx_data0_reg <= 32'd0;
            tx_data1_reg <= 32'd0;
            rx_data0_reg <= 32'd0;
            tx_done_reg  <= 1'b0;
            rx_valid_reg <= 1'b0;
            rx_shift_cnt <= 8'd0;
            can_tx_o     <= 1'b1;
        end else begin
            // Wishbone interface
            wb_ack_o <= 1'b0;
            if (wb_valid) begin
                wb_ack_o <= 1'b1;
                if (wb_we_i) begin
                    case (reg_addr_i)
                        6'h00: ctrl_reg     <= wb_dat_i;
                        6'h02: begin
                            tx_id_reg  <= wb_dat_i[10:0];
                            tx_dlc_reg <= wb_dat_i[15:12];
                        end
                        6'h03: tx_data0_reg <= wb_dat_i;
                        6'h04: tx_data1_reg <= wb_dat_i;
                        default: ;
                    endcase
                end else begin
                    case (reg_addr_i)
                        6'h00: wb_dat_o <= ctrl_reg;
                        6'h01: wb_dat_o <= {29'd0, rx_valid_reg, tx_done_reg, tx_busy_o};
                        6'h02: wb_dat_o <= {16'd0, tx_dlc_reg, 1'b0, tx_id_reg};
                        6'h03: wb_dat_o <= tx_data0_reg;
                        6'h04: wb_dat_o <= tx_data1_reg;
                        6'h05: wb_dat_o <= rx_data0_reg;
                        6'h08: wb_dat_o <= {17'd0, crc_reg};
                        default: wb_dat_o <= 32'd0;
                    endcase
                end
            end

            // Simple loopback RX capture
            if (!can_rx_i && rx_shift_cnt == 8'd0) begin
                rx_shift_cnt <= 8'd1;
                rx_valid_reg <= 1'b0;
            end else if (rx_shift_cnt != 8'd0) begin
                if (rx_shift_cnt <= 8'd32) begin
                    rx_data0_reg <= {rx_data0_reg[30:0], can_rx_i};
                end
                if (rx_shift_cnt == 8'd48) begin
                    rx_shift_cnt <= 8'd0;
                    rx_valid_reg <= 1'b1;
                end else begin
                    rx_shift_cnt <= rx_shift_cnt + 8'd1;
                end
            end

            // Scrubbing overrides divergent state before advancing FSM
            if (scrub_en_i) begin
                state   <= scrub_state_i;
                bit_idx <= scrub_bit_idx_i;
                crc_reg <= scrub_crc_i;
            end else begin
                // CAN-FD TX FSM
                can_tx_o <= next_tx_bit;
                case (state)
                    ST_IDLE: begin
                        can_tx_o <= 1'b1;
                        if (ctrl_reg[0] && ctrl_reg[1]) begin
                            state       <= ST_SOF;
                            bit_idx     <= 7'd0;
                            crc_reg     <= 15'd0;
                            tx_done_reg <= 1'b0;
                            ctrl_reg[1] <= 1'b0;
                        end
                    end
                    ST_SOF: begin
                        crc_reg <= crc15_step(15'd0, 1'b0);
                        state   <= ST_ID;
                        bit_idx <= 7'd0;
                    end
                    ST_ID: begin
                        crc_reg <= crc15_step(crc_reg, next_tx_bit);
                        if (bit_idx == 7'd10) begin
                            state   <= ST_CTRL;
                            bit_idx <= 7'd0;
                        end else begin
                            bit_idx <= bit_idx + 7'd1;
                        end
                    end
                    ST_CTRL: begin
                        crc_reg <= crc15_step(crc_reg, next_tx_bit);
                        if (bit_idx == 7'd5) begin
                            state   <= ST_DATA;
                            bit_idx <= 7'd0;
                        end else begin
                            bit_idx <= bit_idx + 7'd1;
                        end
                    end
                    ST_DATA: begin
                        crc_reg <= crc15_step(crc_reg, next_tx_bit);
                        if (bit_idx == 7'd63) begin
                            state   <= ST_CRC;
                            bit_idx <= 7'd0;
                        end else begin
                            bit_idx <= bit_idx + 7'd1;
                        end
                    end
                    ST_CRC: begin
                        if (bit_idx == 7'd14) begin
                            state   <= ST_EOF;
                            bit_idx <= 7'd0;
                        end else begin
                            bit_idx <= bit_idx + 7'd1;
                        end
                    end
                    ST_EOF: begin
                        if (bit_idx == 7'd6) begin
                            state       <= ST_IDLE;
                            bit_idx     <= 7'd0;
                            tx_done_reg <= 1'b1;
                        end else begin
                            bit_idx <= bit_idx + 7'd1;
                        end
                    end
                    default: state <= ST_IDLE;
                endcase
            end
        end
    end
endmodule
`default_nettype wire
