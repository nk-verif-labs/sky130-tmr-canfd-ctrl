// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(wb_clk_i,0,0);
            VL_IN8(wb_rst_i,0,0);
            VL_IN8(wbs_stb_i,0,0);
            VL_IN8(wbs_cyc_i,0,0);
            VL_IN8(wbs_we_i,0,0);
            VL_IN8(wbs_sel_i,3,0);
            VL_IN(wbs_dat_i,31,0);
            VL_IN(wbs_adr_i,31,0);
            VL_OUT8(wbs_ack_o,0,0);
            VL_OUT(wbs_dat_o,31,0);
            VL_INW(la_data_in,127,0,4);
            VL_OUTW(la_data_out,127,0,4);
            VL_INW(la_oenb,127,0,4);
            VL_IN64(io_in,37,0);
            VL_OUT64(io_out,37,0);
            VL_OUT64(io_oeb,37,0);
            VL_OUT8(user_irq,2,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ user_project_wrapper__DOT__wb_clk_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__wb_rst_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__wbs_stb_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__wbs_cyc_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__wbs_we_i;
        ::CData/*3:0*/ user_project_wrapper__DOT__wbs_sel_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__wbs_ack_o;
        ::CData/*2:0*/ user_project_wrapper__DOT__user_irq;
        ::CData/*0:0*/ user_project_wrapper__DOT__can_tx;
        ::CData/*0:0*/ user_project_wrapper__DOT__fault_irq;
        ::CData/*7:0*/ user_project_wrapper__DOT__mismatch_cnt;
        ::CData/*7:0*/ user_project_wrapper__DOT__scrub_cnt;
        ::CData/*0:0*/ user_project_wrapper__DOT___unused_ok;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i;
        ::CData/*3:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_sel_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o;
        ::CData/*7:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o;
        ::CData/*7:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT___unused_ok;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__any_mismatch;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__addr_tmr_stat;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_stb_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_cyc_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i;
        ::CData/*5:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_state_i;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_bit_idx_i;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx;
        ::CData/*3:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg;
        ::CData/*7:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_stb_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_cyc_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i;
        ::CData/*5:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o;
    };
    struct {
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_state_i;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_bit_idx_i;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx;
        ::CData/*3:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg;
        ::CData/*7:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_stb_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_cyc_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i;
        ::CData/*5:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_state_i;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_bit_idx_i;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o;
        ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state;
        ::CData/*6:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx;
        ::CData/*3:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg;
        ::CData/*7:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb;
        ::CData/*0:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n__0;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_crc_i;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
        ::SData/*10:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_crc_i;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
        ::SData/*10:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_crc_i;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o;
        ::SData/*14:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
        ::SData/*10:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg;
    };
    struct {
        ::IData/*31:0*/ user_project_wrapper__DOT__wbs_dat_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__wbs_adr_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__wbs_dat_o;
        ::VlWide<4>/*127:0*/ user_project_wrapper__DOT__la_data_in;
        ::VlWide<4>/*127:0*/ user_project_wrapper__DOT__la_data_out;
        ::VlWide<4>/*127:0*/ user_project_wrapper__DOT__la_oenb;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg;
        ::IData/*31:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg;
        ::QData/*37:0*/ user_project_wrapper__DOT__io_in;
        ::QData/*37:0*/ user_project_wrapper__DOT__io_out;
        ::QData/*37:0*/ user_project_wrapper__DOT__io_oeb;
        ::VlUnpacked<::CData/*0:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__ack;
        ::VlUnpacked<::IData/*31:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__dat;
        ::VlUnpacked<::CData/*0:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__tx;
        ::VlUnpacked<::CData/*2:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__st;
        ::VlUnpacked<::CData/*6:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__bi;
        ::VlUnpacked<::SData/*14:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__crc;
        ::VlUnpacked<::CData/*0:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__busy;
        ::VlUnpacked<::CData/*0:0*/, 3> user_project_wrapper__DOT__u_tmr_canfd__DOT__done;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static const ::IData/*31:0*/ user_project_wrapper__DOT__BITS;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_IDLE;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_SOF;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_ID;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_CTRL;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_DATA;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_CRC;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_EOF;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_IDLE;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_SOF;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_ID;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_CTRL;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_DATA;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_CRC;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_EOF;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_IDLE;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_SOF;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_ID;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_CTRL;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_DATA;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_CRC;
    static const ::CData/*2:0*/ user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_EOF;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);
    VL_UNMOVABLE(Vtop___024root);

    // INTERNAL METHODS
};


#endif  // guard
