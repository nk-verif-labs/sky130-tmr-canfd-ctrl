// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[];
extern const void* const Vtop___024root__VpiParamPtrs0[];
extern const void* const Vtop___024root__VpiParamPtrs1[];
extern const void* const Vtop___024root__VpiParamPtrs2[];
extern const void* const Vtop___024root__VpiParamPtrs3[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];
extern const VlHierTableEntry Vtop__Syms__VpiHierTable[];


// VPI VARIABLE/SCOPE TABLES

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
static const int32_t Vtop__Syms__VpiVarDims[] = {
    37, 0,
    127, 0,
    2, 0,
    31, 0,
    3, 0,
    7, 0,
    0, 2,
    0, 2,
    6, 0,
    0, 2,
    14, 0,
    0, 2,
    31, 0,
    0, 2,
    2, 0,
    6, 0,
    14, 0,
    5, 0,
    10, 0,
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"io_in", offsetof(Vtop___024root, __VprimaryPorts.io_in), &Vtop__Syms__VpiVarDims[0], (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT64, 0, 1},
    {"io_oeb", offsetof(Vtop___024root, __VprimaryPorts.io_oeb), &Vtop__Syms__VpiVarDims[0], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT64, 0, 1},
    {"io_out", offsetof(Vtop___024root, __VprimaryPorts.io_out), &Vtop__Syms__VpiVarDims[0], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT64, 0, 1},
    {"la_data_in", offsetof(Vtop___024root, __VprimaryPorts.la_data_in), &Vtop__Syms__VpiVarDims[2], (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_WDATA, 0, 1},
    {"la_data_out", offsetof(Vtop___024root, __VprimaryPorts.la_data_out), &Vtop__Syms__VpiVarDims[2], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_WDATA, 0, 1},
    {"la_oenb", offsetof(Vtop___024root, __VprimaryPorts.la_oenb), &Vtop__Syms__VpiVarDims[2], (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_WDATA, 0, 1},
    {"user_irq", offsetof(Vtop___024root, __VprimaryPorts.user_irq), &Vtop__Syms__VpiVarDims[4], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"wb_clk_i", offsetof(Vtop___024root, __VprimaryPorts.wb_clk_i), nullptr, (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_rst_i", offsetof(Vtop___024root, __VprimaryPorts.wb_rst_i), nullptr, (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_ack_o", offsetof(Vtop___024root, __VprimaryPorts.wbs_ack_o), nullptr, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_adr_i", offsetof(Vtop___024root, __VprimaryPorts.wbs_adr_i), &Vtop__Syms__VpiVarDims[6], (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_cyc_i", offsetof(Vtop___024root, __VprimaryPorts.wbs_cyc_i), nullptr, (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_dat_i", offsetof(Vtop___024root, __VprimaryPorts.wbs_dat_i), &Vtop__Syms__VpiVarDims[6], (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_dat_o", offsetof(Vtop___024root, __VprimaryPorts.wbs_dat_o), &Vtop__Syms__VpiVarDims[6], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_sel_i", offsetof(Vtop___024root, __VprimaryPorts.wbs_sel_i), &Vtop__Syms__VpiVarDims[8], (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT8, 0, 1},
    {"wbs_stb_i", offsetof(Vtop___024root, __VprimaryPorts.wbs_stb_i), nullptr, (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_we_i", offsetof(Vtop___024root, __VprimaryPorts.wbs_we_i), nullptr, (VLVD_IN|VLVF_PUB_RW|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"_unused_ok", offsetof(Vtop___024root, user_project_wrapper__DOT___unused_ok), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"can_tx", offsetof(Vtop___024root, user_project_wrapper__DOT__can_tx), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"fault_irq", offsetof(Vtop___024root, user_project_wrapper__DOT__fault_irq), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"io_in", offsetof(Vtop___024root, user_project_wrapper__DOT__io_in), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT64, 0, 1},
    {"io_oeb", offsetof(Vtop___024root, user_project_wrapper__DOT__io_oeb), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT64, 0, 1},
    {"io_out", offsetof(Vtop___024root, user_project_wrapper__DOT__io_out), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT64, 0, 1},
    {"la_data_in", offsetof(Vtop___024root, user_project_wrapper__DOT__la_data_in), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_WDATA, 0, 1},
    {"la_data_out", offsetof(Vtop___024root, user_project_wrapper__DOT__la_data_out), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_WDATA, 0, 1},
    {"la_oenb", offsetof(Vtop___024root, user_project_wrapper__DOT__la_oenb), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_WDATA, 0, 1},
    {"mismatch_cnt", offsetof(Vtop___024root, user_project_wrapper__DOT__mismatch_cnt), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"scrub_cnt", offsetof(Vtop___024root, user_project_wrapper__DOT__scrub_cnt), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"user_irq", offsetof(Vtop___024root, user_project_wrapper__DOT__user_irq), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"wb_clk_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wb_clk_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_rst_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wb_rst_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_ack_o", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_ack_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_adr_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_adr_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_cyc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_cyc_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_dat_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_dat_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_dat_o", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_dat_o), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_sel_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_sel_i), &Vtop__Syms__VpiVarDims[8], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"wbs_stb_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_stb_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_we_i", offsetof(Vtop___024root, user_project_wrapper__DOT__wbs_we_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"BITS", 0, &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED|VLVF_BITVAR), VLVT_UINT32, 0, 1},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable3[] = {
    {"_unused_ok", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT___unused_ok), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"ack", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__ack), &Vtop__Syms__VpiVarDims[12], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 1, 0},
    {"addr_tmr_stat", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__addr_tmr_stat), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"any_mismatch", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__any_mismatch), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"bi", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__bi), &Vtop__Syms__VpiVarDims[14], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 1, 1},
    {"busy", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__busy), &Vtop__Syms__VpiVarDims[12], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 1, 0},
    {"can_rx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"can_tx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"crc", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__crc), &Vtop__Syms__VpiVarDims[18], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 1, 1},
    {"dat", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__dat), &Vtop__Syms__VpiVarDims[22], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 1, 1},
    {"done", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__done), &Vtop__Syms__VpiVarDims[12], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 1, 0},
    {"fault_irq_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"lane_mismatch", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"mismatch_cnt_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"rst_n", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"scrub_cnt_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"st", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__st), &Vtop__Syms__VpiVarDims[26], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 1, 1},
    {"tx", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__tx), &Vtop__Syms__VpiVarDims[12], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 1, 0},
    {"voted_bit_idx", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"voted_crc", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"voted_dat", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"voted_state", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"wb_clk_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_rst_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_ack_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_adr_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_cyc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_dat_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_dat_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wbs_sel_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_sel_i), &Vtop__Syms__VpiVarDims[8], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"wbs_stb_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wbs_we_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable4[] = {
    {"bit_idx", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"bit_idx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"can_rx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"can_tx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"clk", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"crc15_step__Vstatic__fb", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"crc_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"crc_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"ctrl_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"next_tx_bit", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"reg_addr_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i), &Vtop__Syms__VpiVarDims[34], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"rst_n", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"rx_data0_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"rx_shift_cnt", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"rx_valid_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"scrub_bit_idx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_bit_idx_i), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"scrub_crc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_crc_i), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"scrub_en_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"scrub_state_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_state_i), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"state", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"state_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"tx_busy_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"tx_data0_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"tx_data1_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"tx_dlc_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg), &Vtop__Syms__VpiVarDims[8], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"tx_done_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"tx_done_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"tx_id_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg), &Vtop__Syms__VpiVarDims[36], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"wb_ack_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"wb_cyc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_cyc_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_dat_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wb_dat_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"wb_stb_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_stb_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_valid", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_we_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable5[] = {
    {"ST_CRC", 0, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"ST_CTRL", 1, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"ST_DATA", 2, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"ST_EOF", 3, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"ST_ID", 4, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"ST_IDLE", 5, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"ST_SOF", 6, &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable6[] = {
    {"bit_idx", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"bit_idx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"can_rx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"can_tx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"clk", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"crc15_step__Vstatic__fb", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"crc_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"crc_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"ctrl_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"next_tx_bit", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"reg_addr_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i), &Vtop__Syms__VpiVarDims[34], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"rst_n", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"rx_data0_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"rx_shift_cnt", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"rx_valid_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"scrub_bit_idx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_bit_idx_i), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"scrub_crc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_crc_i), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"scrub_en_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"scrub_state_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_state_i), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"state", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"state_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"tx_busy_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"tx_data0_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"tx_data1_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"tx_dlc_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg), &Vtop__Syms__VpiVarDims[8], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"tx_done_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"tx_done_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"tx_id_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg), &Vtop__Syms__VpiVarDims[36], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"wb_ack_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"wb_cyc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_cyc_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_dat_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wb_dat_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"wb_stb_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_stb_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_valid", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_we_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable7[] = {
    {"bit_idx", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"bit_idx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"can_rx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"can_tx_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"clk", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"crc15_step__Vstatic__fb", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"crc_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"crc_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"ctrl_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"next_tx_bit", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"reg_addr_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i), &Vtop__Syms__VpiVarDims[34], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"rst_n", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"rx_data0_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"rx_shift_cnt", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt), &Vtop__Syms__VpiVarDims[10], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"rx_valid_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"scrub_bit_idx_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_bit_idx_i), &Vtop__Syms__VpiVarDims[30], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"scrub_crc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_crc_i), &Vtop__Syms__VpiVarDims[32], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT16, 0, 1},
    {"scrub_en_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"scrub_state_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_state_i), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"state", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"state_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 1},
    {"tx_busy_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"tx_data0_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"tx_data1_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"tx_dlc_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg), &Vtop__Syms__VpiVarDims[8], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"tx_done_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"tx_done_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"tx_id_reg", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg), &Vtop__Syms__VpiVarDims[36], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT16, 0, 1},
    {"wb_ack_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o), nullptr, (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"wb_cyc_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_cyc_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_dat_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT32, 0, 1},
    {"wb_dat_o", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o), &Vtop__Syms__VpiVarDims[6], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"wb_stb_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_stb_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_valid", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
    {"wb_we_i", offsetof(Vtop___024root, user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY|VLVF_NET), VLVT_UINT8, 0, 0},
};
extern const void* const Vtop___024root__VpiParamPtrs0[] = {
    &Vtop___024root::user_project_wrapper__DOT__BITS,
};
extern const void* const Vtop___024root__VpiParamPtrs1[] = {
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_CRC,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_CTRL,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_DATA,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_EOF,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_ID,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_IDLE,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_SOF,
};
extern const void* const Vtop___024root__VpiParamPtrs2[] = {
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_CRC,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_CTRL,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_DATA,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_EOF,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_ID,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_IDLE,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_SOF,
};
extern const void* const Vtop___024root__VpiParamPtrs3[] = {
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_CRC,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_CTRL,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_DATA,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_EOF,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_ID,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_IDLE,
    &Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_SOF,
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper), "", "user_project_wrapper", "user_project_wrapper", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd), "u_tmr_canfd", "u_tmr_canfd", "tmr_canfd_top", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET__), "u_tmr_canfd.gen_tmr[0]", "gen_tmr[0]", "<null>", 1, -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET____u_lane), "u_tmr_canfd.gen_tmr[0].u_lane", "u_lane", "canfd_core", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET__), "u_tmr_canfd.gen_tmr[1]", "gen_tmr[1]", "<null>", 1, -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET____u_lane), "u_tmr_canfd.gen_tmr[1].u_lane", "u_lane", "canfd_core", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET__), "u_tmr_canfd.gen_tmr[2]", "gen_tmr[2]", "<null>", 1, -9, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET____u_lane), "u_tmr_canfd.gen_tmr[2].u_lane", "u_lane", "canfd_core", 1, -9, VerilatedScope::SCOPE_MODULE},
};
extern const VlHierTableEntry Vtop__Syms__VpiHierTable[] = {
    {0, offsetof(Vtop__Syms, __Vscopep_user_project_wrapper)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET__)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET__)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET__)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET__), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET____u_lane)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET__), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET____u_lane)},
    {offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET__), offsetof(Vtop__Syms, __Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET____u_lane)},
};

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif

void Vtop__Syms__ctor(Vtop__Syms* vlSymsp, const char* namep) {
    // Setup top module instance
    VL_INPLACE_CONSTRUCT(vlSymsp->vlInst.TOP, vlSymsp, namep);
    // Check resources
    Verilated::stackCheck(32);
    // Setup names of the model and of its top module instances
    vlSymsp->__Vm_topNames[0] = vlSymsp->name();
    vlSymsp->__Vm_topNames[1] = vlSymsp->__Vm_isRoot ? Verilated::catName(vlSymsp->name(), "user_project_wrapper") : vlSymsp->name();
    // Setup sub module instances
    // Configure time unit / time precision
    vlSymsp->_vm_contextp__->timeunit(-9);
    vlSymsp->_vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 9, vlSymsp, vlSymsp->__Vm_topNames);
    // Set up scope hierarchy
    vlSymsp->__Vhier.addFromTable(Vtop__Syms__VpiHierTable, 8, vlSymsp);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    vlSymsp->__Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 17, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_user_project_wrapper->varsInsertFromTable(Vtop___024root__VpiVarTable1, 22, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_user_project_wrapper->paramsInsertFromTable(Vtop___024root__VpiVarTable2, 1, Vtop___024root__VpiParamPtrs0);
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd->varsInsertFromTable(Vtop___024root__VpiVarTable3, 32, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET____u_lane->varsInsertFromTable(Vtop___024root__VpiVarTable4, 35, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET____u_lane->paramsInsertFromTable(Vtop___024root__VpiVarTable5, 7, Vtop___024root__VpiParamPtrs1);
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET____u_lane->varsInsertFromTable(Vtop___024root__VpiVarTable6, 35, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET____u_lane->paramsInsertFromTable(Vtop___024root__VpiVarTable5, 7, Vtop___024root__VpiParamPtrs2);
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET____u_lane->varsInsertFromTable(Vtop___024root__VpiVarTable7, 35, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET____u_lane->paramsInsertFromTable(Vtop___024root__VpiVarTable5, 7, Vtop___024root__VpiParamPtrs3);
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, Vtop* modelp, const char* namep, bool isRoot)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_isRoot{isRoot}
    , __Vm_didInit{modelp->m_didInit}
{
    Vtop__Syms__ctor(this, namep);
}

void Vtop__Syms__dtor(Vtop__Syms* vlSymsp) {
    // Tear down scope hierarchy
    vlSymsp->__Vhier.removeFromTable(Vtop__Syms__VpiHierTable, 8, vlSymsp);
    // Clear keys from hierarchy map after values have been removed
    vlSymsp->__Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_TOP, vlSymsp->__Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper, vlSymsp->__Vscopep_user_project_wrapper = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET__, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET__ = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET____u_lane, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__0__KET____u_lane = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET__, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET__ = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET____u_lane, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__1__KET____u_lane = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET__, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET__ = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET____u_lane, vlSymsp->__Vscopep_user_project_wrapper__u_tmr_canfd__gen_tmr__BRA__2__KET____u_lane = nullptr);
    // Tear down sub module instances
    // Tear down top module instance
    VL_INPLACE_DESTRUCT(vlSymsp->vlInst.TOP);
}

Vtop__Syms::~Vtop__Syms() {
    Vtop__Syms__dtor(this);
}
