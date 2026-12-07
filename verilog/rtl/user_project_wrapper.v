// SPDX-FileCopyrightText: 2026 NK Verif Labs
// SPDX-License-Identifier: MIT
`default_nettype none

module user_project_wrapper #(
    parameter BITS = 32
) (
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
    input  wire [127:0] la_data_in,
    output wire [127:0] la_data_out,
    input  wire [127:0] la_oenb,
    input  wire [37:0] io_in,
    output wire [37:0] io_out,
    output wire [37:0] io_oeb,
    output wire [2:0]  user_irq
);
    wire can_tx;
    wire fault_irq;
    wire [7:0] mismatch_cnt;
    wire [7:0] scrub_cnt;

    wire _unused_ok = &{1'b0, (BITS != 0), la_data_in, la_oenb, io_in[37:6], io_in[4:0]};

    tmr_canfd_top u_tmr_canfd (
        .wb_clk_i       (wb_clk_i),
        .wb_rst_i       (wb_rst_i),
        .wbs_stb_i      (wbs_stb_i),
        .wbs_cyc_i      (wbs_cyc_i),
        .wbs_we_i       (wbs_we_i),
        .wbs_sel_i      (wbs_sel_i),
        .wbs_dat_i      (wbs_dat_i),
        .wbs_adr_i      (wbs_adr_i),
        .wbs_ack_o      (wbs_ack_o),
        .wbs_dat_o      (wbs_dat_o),
        .can_rx_i       (io_in[5]),
        .can_tx_o       (can_tx),
        .fault_irq_o    (fault_irq),
        .mismatch_cnt_o (mismatch_cnt),
        .scrub_cnt_o    (scrub_cnt)
    );

    assign io_out = {30'd0, fault_irq, can_tx, 6'd0};
    assign io_oeb = {{30{1'b1}}, 1'b0, 1'b0, {6{1'b1}}};
    assign user_irq = {2'b00, fault_irq};
    assign la_data_out = {111'd0, fault_irq, scrub_cnt, mismatch_cnt};
endmodule
`default_nettype wire
