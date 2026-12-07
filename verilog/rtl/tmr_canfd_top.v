// SPDX-FileCopyrightText: 2026 NK Verif Labs
// SPDX-License-Identifier: MIT
`default_nettype none

module tmr_canfd_top (
    input  wire        wb_clk_i,
    input  wire        wb_rst_i,
    input  wire        wbs_stb_i,
    input  wire        wbs_cyc_i,
    input  wire        wbs_we_i,
    input  wire [3:0]  wbs_sel_i,
    input  wire [31:0] wbs_dat_i,
    input  wire [31:0] wbs_adr_i,
    output wire        wbs_ack_o,
    output wire [31:0] wbs_dat_o,
    input  wire        can_rx_i,
    output wire        can_tx_o,
    output reg         fault_irq_o,
    output reg  [7:0]  mismatch_cnt_o,
    output reg  [7:0]  scrub_cnt_o
);
    wire rst_n = ~wb_rst_i;
    wire _unused_ok = &{1'b0, wbs_sel_i, wbs_adr_i[31:8], wbs_adr_i[1:0]};

    wire        ack [0:2];
    wire [31:0] dat [0:2];
    wire        tx  [0:2];
    wire [2:0]  st  [0:2];
    wire [6:0]  bi  [0:2];
    wire [14:0] crc [0:2];
    wire        busy[0:2];
    wire        done[0:2];

    // Majority voters
    wire [2:0]  voted_state   = (st[0] & st[1]) | (st[1] & st[2]) | (st[0] & st[2]);
    wire [6:0]  voted_bit_idx = (bi[0] & bi[1]) | (bi[1] & bi[2]) | (bi[0] & bi[2]);
    wire [14:0] voted_crc     = (crc[0] & crc[1]) | (crc[1] & crc[2]) | (crc[0] & crc[2]);

    assign can_tx_o  = (tx[0] & tx[1]) | (tx[1] & tx[2]) | (tx[0] & tx[2]);
    assign wbs_ack_o = (ack[0] & ack[1]) | (ack[1] & ack[2]) | (ack[0] & ack[2]);
    wire [31:0] voted_dat = (dat[0] & dat[1]) | (dat[1] & dat[2]) | (dat[0] & dat[2]);

    // Detect per-lane divergence for active scrubbing
    wire [2:0] lane_mismatch;
    assign lane_mismatch[0] = (st[0] != voted_state) | (bi[0] != voted_bit_idx) | (crc[0] != voted_crc);
    assign lane_mismatch[1] = (st[1] != voted_state) | (bi[1] != voted_bit_idx) | (crc[1] != voted_crc);
    assign lane_mismatch[2] = (st[2] != voted_state) | (bi[2] != voted_bit_idx) | (crc[2] != voted_crc);

    wire any_mismatch = |lane_mismatch;

    // Expose TMR fault/scrub counters at 0x24
    wire addr_tmr_stat = wbs_stb_i & wbs_cyc_i & ~wbs_we_i & (wbs_adr_i[7:2] == 6'h09);
    assign wbs_dat_o = addr_tmr_stat ? {15'd0, fault_irq_o, scrub_cnt_o, mismatch_cnt_o} : voted_dat;

    always @(posedge wb_clk_i or negedge rst_n) begin
        if (!rst_n) begin
            fault_irq_o    <= 1'b0;
            mismatch_cnt_o <= 8'd0;
            scrub_cnt_o    <= 8'd0;
        end else begin
            if (any_mismatch) begin
                fault_irq_o    <= 1'b1;
                mismatch_cnt_o <= mismatch_cnt_o + 8'd1;
                scrub_cnt_o    <= scrub_cnt_o + 8'd1;
            end else if (wbs_stb_i && wbs_cyc_i && wbs_we_i && (wbs_adr_i[7:2] == 6'h09)) begin
                fault_irq_o <= 1'b0;
            end
        end
    end

    genvar g;
    generate
        for (g = 0; g < 3; g = g + 1) begin : gen_tmr
            canfd_core u_lane (
                .clk             (wb_clk_i),
                .rst_n           (rst_n),
                .wb_stb_i        (wbs_stb_i),
                .wb_cyc_i        (wbs_cyc_i),
                .wb_we_i         (wbs_we_i),
                .reg_addr_i      (wbs_adr_i[7:2]),
                .wb_dat_i        (wbs_dat_i),
                .wb_ack_o        (ack[g]),
                .wb_dat_o        (dat[g]),
                .can_rx_i        (can_rx_i),
                .can_tx_o        (tx[g]),
                .scrub_en_i      (lane_mismatch[g]),
                .scrub_state_i   (voted_state),
                .scrub_bit_idx_i (voted_bit_idx),
                .scrub_crc_i     (voted_crc),
                .state_o         (st[g]),
                .bit_idx_o       (bi[g]),
                .crc_o           (crc[g]),
                .tx_busy_o       (busy[g]),
                .tx_done_o       (done[g])
            );
        end
    endgenerate
endmodule
`default_nettype wire
