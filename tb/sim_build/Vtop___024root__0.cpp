// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__ico
            if ((((1ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
                Vtop___024root___ico_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((((((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n__0)) 
                                                                 << 3U) 
                                                                | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk) 
                                                                    & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk__0))) 
                                                                   << 2U)) 
                                                               | ((((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n)) 
                                                                    & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n__0)) 
                                                                   << 1U) 
                                                                  | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk) 
                                                                     & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk__0))))) 
                                                              << 4U) 
                                                             | (((((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n)) 
                                                                   & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n__0)) 
                                                                  << 3U) 
                                                                 | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk) 
                                                                     & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk__0))) 
                                                                    << 2U)) 
                                                                | ((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i) 
                                                                     & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i__0))) 
                                                                    << 1U) 
                                                                   | ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n)) 
                                                                      & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n__0 
            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf);
void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf);
void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__nba
            if ((((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_sequent__TOP__1(vlSelf);
            }
            if ((((0x00000000000000c0ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_sequent__TOP__2(vlSelf);
            }
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _nba_sequent__TOP__3
                    if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n) {
                        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__any_mismatch) {
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o)));
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o 
                                = (0x000000ffU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o)));
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o = 1U;
                        } else if (((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i) 
                                      & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i)) 
                                     & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i)) 
                                    & (0x00000024U 
                                       == (0x000000fcU 
                                           & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i)))) {
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o = 0U;
                        }
                    } else {
                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o = 0U;
                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o = 0U;
                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o = 0U;
                    }
                    vlSelfRef.user_project_wrapper__DOT__mismatch_cnt 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o;
                    vlSelfRef.user_project_wrapper__DOT__scrub_cnt 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o;
                    vlSelfRef.user_project_wrapper__DOT__fault_irq 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o;
                    vlSelfRef.user_project_wrapper__DOT__user_irq 
                        = (::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq);
                    vlSelfRef.user_project_wrapper__DOT__la_data_out[0U] 
                        = (((::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq) 
                            << 0x00000010U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__scrub_cnt) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.user_project_wrapper__DOT__mismatch_cnt)));
                    vlSelfRef.user_project_wrapper__DOT__la_data_out[1U] = 0U;
                    vlSelfRef.user_project_wrapper__DOT__la_data_out[2U] = 0U;
                    vlSelfRef.user_project_wrapper__DOT__la_data_out[3U] = 0U;
                    vlSelfRef.__VprimaryPorts.user_irq 
                        = vlSelfRef.user_project_wrapper__DOT__user_irq;
                    vlSelfRef.__VprimaryPorts.la_data_out[0U] 
                        = vlSelfRef.user_project_wrapper__DOT__la_data_out[0U];
                    vlSelfRef.__VprimaryPorts.la_data_out[1U] 
                        = vlSelfRef.user_project_wrapper__DOT__la_data_out[1U];
                    vlSelfRef.__VprimaryPorts.la_data_out[2U] 
                        = vlSelfRef.user_project_wrapper__DOT__la_data_out[2U];
                    vlSelfRef.__VprimaryPorts.la_data_out[3U] 
                        = vlSelfRef.user_project_wrapper__DOT__la_data_out[3U];
                }
            }
            if ((((0x00000000000000fcULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtop___024root___nba_comb__TOP__0(vlSelf);
            }
            if ((((0x00000000000000ffULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _nba_comb__TOP__1
                    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o 
                        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__addr_tmr_stat)
                            ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o) 
                                << 0x00000010U) | (
                                                   ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o) 
                                                    << 8U) 
                                                   | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o)))
                            : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat);
                    vlSelfRef.user_project_wrapper__DOT__io_out 
                        = (::QData)((::IData)((((::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq) 
                                                << 7U) 
                                               | ((::IData)(vlSelfRef.user_project_wrapper__DOT__can_tx) 
                                                  << 6U))));
                    vlSelfRef.user_project_wrapper__DOT__wbs_dat_o 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o;
                    vlSelfRef.__VprimaryPorts.io_out 
                        = vlSelfRef.user_project_wrapper__DOT__io_out;
                    vlSelfRef.__VprimaryPorts.wbs_dat_o 
                        = vlSelfRef.user_project_wrapper__DOT__wbs_dat_o;
                }
            }
        }
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.user_project_wrapper__DOT__la_oenb[0U] 
        = vlSelfRef.__VprimaryPorts.la_oenb[0U];
    vlSelfRef.user_project_wrapper__DOT__la_oenb[1U] 
        = vlSelfRef.__VprimaryPorts.la_oenb[1U];
    vlSelfRef.user_project_wrapper__DOT__la_oenb[2U] 
        = vlSelfRef.__VprimaryPorts.la_oenb[2U];
    vlSelfRef.user_project_wrapper__DOT__la_oenb[3U] 
        = vlSelfRef.__VprimaryPorts.la_oenb[3U];
    vlSelfRef.user_project_wrapper__DOT__la_data_in[0U] 
        = vlSelfRef.__VprimaryPorts.la_data_in[0U];
    vlSelfRef.user_project_wrapper__DOT__la_data_in[1U] 
        = vlSelfRef.__VprimaryPorts.la_data_in[1U];
    vlSelfRef.user_project_wrapper__DOT__la_data_in[2U] 
        = vlSelfRef.__VprimaryPorts.la_data_in[2U];
    vlSelfRef.user_project_wrapper__DOT__la_data_in[3U] 
        = vlSelfRef.__VprimaryPorts.la_data_in[3U];
    vlSelfRef.user_project_wrapper__DOT__wbs_sel_i 
        = vlSelfRef.__VprimaryPorts.wbs_sel_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit 
        = (1U & ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                  ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                      >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                                 ? ((0x0eU >= (0x0000000fU 
                                               & ((::IData)(0x0eU) 
                                                  - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))) 
                                    && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg) 
                                              >> (0x0000000fU 
                                                  & ((::IData)(0x0eU) 
                                                     - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))))))
                                 : ((0x20U > (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                     ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))))
                                     : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))))))
                  : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                      ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                              ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx) 
                                  >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                             ? (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg)
                                             : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                >> 1U)))
                              : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                  ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                      ? ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                         >> 2U) : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                   >> 3U))
                                  : ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                      ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg 
                                         >> 3U) : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg 
                                                   >> 2U))))
                          : ((0x0aU >= (0x0000000fU 
                                        & ((::IData)(0x0aU) 
                                           - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))) 
                             && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg) 
                                       >> (0x0000000fU 
                                           & ((::IData)(0x0aU) 
                                              - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))))))
                      : (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit 
        = (1U & ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                  ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                      >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                                 ? ((0x0eU >= (0x0000000fU 
                                               & ((::IData)(0x0eU) 
                                                  - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))) 
                                    && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg) 
                                              >> (0x0000000fU 
                                                  & ((::IData)(0x0eU) 
                                                     - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))))))
                                 : ((0x20U > (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                     ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))))
                                     : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))))))
                  : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                      ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                              ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx) 
                                  >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                             ? (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg)
                                             : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                >> 1U)))
                              : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                  ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                      ? ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                         >> 2U) : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                   >> 3U))
                                  : ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                      ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg 
                                         >> 3U) : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg 
                                                   >> 2U))))
                          : ((0x0aU >= (0x0000000fU 
                                        & ((::IData)(0x0aU) 
                                           - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))) 
                             && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg) 
                                       >> (0x0000000fU 
                                           & ((::IData)(0x0aU) 
                                              - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))))))
                      : (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit 
        = (1U & ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                  ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                      >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                                 ? ((0x0eU >= (0x0000000fU 
                                               & ((::IData)(0x0eU) 
                                                  - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))) 
                                    && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg) 
                                              >> (0x0000000fU 
                                                  & ((::IData)(0x0eU) 
                                                     - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))))))
                                 : ((0x20U > (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                     ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))))
                                     : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))))))
                  : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                      ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                              ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx) 
                                  >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                             ? (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg)
                                             : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                >> 1U)))
                              : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                  ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                      ? ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                         >> 2U) : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                   >> 3U))
                                  : ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                      ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg 
                                         >> 3U) : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg 
                                                   >> 2U))))
                          : ((0x0aU >= (0x0000000fU 
                                        & ((::IData)(0x0aU) 
                                           - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))) 
                             && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg) 
                                       >> (0x0000000fU 
                                           & ((::IData)(0x0aU) 
                                              - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))))))
                      : (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))));
    vlSelfRef.user_project_wrapper__DOT__scrub_cnt 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o;
    vlSelfRef.user_project_wrapper__DOT__mismatch_cnt 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o;
    vlSelfRef.user_project_wrapper__DOT__wb_clk_i = vlSelfRef.__VprimaryPorts.wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__io_in = vlSelfRef.__VprimaryPorts.io_in;
    vlSelfRef.user_project_wrapper__DOT__wbs_dat_i 
        = vlSelfRef.__VprimaryPorts.wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__wb_rst_i = vlSelfRef.__VprimaryPorts.wb_rst_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o;
    vlSelfRef.user_project_wrapper__DOT__fault_irq 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o;
    vlSelfRef.user_project_wrapper__DOT__wbs_adr_i 
        = vlSelfRef.__VprimaryPorts.wbs_adr_i;
    vlSelfRef.user_project_wrapper__DOT__wbs_we_i = vlSelfRef.__VprimaryPorts.wbs_we_i;
    vlSelfRef.user_project_wrapper__DOT__wbs_cyc_i 
        = vlSelfRef.__VprimaryPorts.wbs_cyc_i;
    vlSelfRef.user_project_wrapper__DOT__wbs_stb_i 
        = vlSelfRef.__VprimaryPorts.wbs_stb_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_sel_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_sel_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__done[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__done[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__done[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i 
        = vlSelfRef.user_project_wrapper__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i 
        = (1U & (::IData)((vlSelfRef.user_project_wrapper__DOT__io_in 
                           >> 5U)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i 
        = vlSelfRef.user_project_wrapper__DOT__wb_rst_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[1U])));
    vlSelfRef.user_project_wrapper__DOT__user_irq = (::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq);
    vlSelfRef.user_project_wrapper__DOT__la_data_out[0U] 
        = (((::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq) 
            << 0x00000010U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__scrub_cnt) 
                                << 8U) | (::IData)(vlSelfRef.user_project_wrapper__DOT__mismatch_cnt)));
    vlSelfRef.user_project_wrapper__DOT__la_data_out[1U] = 0U;
    vlSelfRef.user_project_wrapper__DOT__la_data_out[2U] = 0U;
    vlSelfRef.user_project_wrapper__DOT__la_data_out[3U] = 0U;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_adr_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_we_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_cyc_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_stb_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o;
    vlSelfRef.user_project_wrapper__DOT__wbs_ack_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n 
        = (1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i)));
    vlSelfRef.user_project_wrapper__DOT__can_tx = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o;
    vlSelfRef.__VprimaryPorts.user_irq = vlSelfRef.user_project_wrapper__DOT__user_irq;
    vlSelfRef.__VprimaryPorts.la_data_out[0U] = vlSelfRef.user_project_wrapper__DOT__la_data_out[0U];
    vlSelfRef.__VprimaryPorts.la_data_out[1U] = vlSelfRef.user_project_wrapper__DOT__la_data_out[1U];
    vlSelfRef.__VprimaryPorts.la_data_out[2U] = vlSelfRef.user_project_wrapper__DOT__la_data_out[2U];
    vlSelfRef.__VprimaryPorts.la_data_out[3U] = vlSelfRef.user_project_wrapper__DOT__la_data_out[3U];
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i 
        = (0x0000003fU & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i 
                          >> 2U));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i 
        = (0x0000003fU & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i 
                          >> 2U));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i 
        = (0x0000003fU & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i 
                          >> 2U));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_cyc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_cyc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_cyc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_stb_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_stb_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_stb_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__addr_tmr_stat 
        = ((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i) 
             & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i)) 
            & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i))) 
           & (0x00000024U == (0x000000fcU & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U])));
    vlSelfRef.__VprimaryPorts.wbs_ack_o = vlSelfRef.user_project_wrapper__DOT__wbs_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
    vlSelfRef.user_project_wrapper__DOT__io_out = (::QData)((::IData)(
                                                                      (((::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq) 
                                                                        << 7U) 
                                                                       | ((::IData)(vlSelfRef.user_project_wrapper__DOT__can_tx) 
                                                                          << 6U))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_stb_i) 
           & ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o)) 
              & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_cyc_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_stb_i) 
           & ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o)) 
              & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_cyc_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_stb_i) 
           & ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o)) 
              & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_cyc_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__addr_tmr_stat)
            ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o) 
                << 0x00000010U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o) 
                                    << 8U) | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o)))
            : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat);
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_crc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_crc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_crc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_bit_idx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_bit_idx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_bit_idx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_state_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_state_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_state_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch 
        = (((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state) 
              != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[2U]) 
             | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc) 
                 != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[2U]) 
                | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx) 
                   != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[2U]))) 
            << 2U) | (((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state) 
                         != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U]) 
                        | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc) 
                            != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U]) 
                           | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx) 
                              != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U]))) 
                       << 1U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state) 
                                  != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U]) 
                                 | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc) 
                                     != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U]) 
                                    | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx) 
                                       != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U])))));
    vlSelfRef.__VprimaryPorts.io_out = vlSelfRef.user_project_wrapper__DOT__io_out;
    vlSelfRef.user_project_wrapper__DOT__wbs_dat_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__any_mismatch 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i 
        = (1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i 
        = (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch) 
                 >> 1U));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i 
        = (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch) 
                 >> 2U));
    vlSelfRef.__VprimaryPorts.wbs_dat_o = vlSelfRef.user_project_wrapper__DOT__wbs_dat_o;
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const ::VlUnpacked<::CData/*0:0*/, 64> Vtop__ConstPool__CONSARRAY_0;
extern const ::VlUnpacked<::CData/*0:0*/, 64> Vtop__ConstPool__CONSARRAY_1;

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_0;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_1;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_2;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_3;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_4;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_5;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_6;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_7;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_8;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_9;
    ::CData/*5:0*/ __Vtableidx_0;
    ::IData/*31:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8;
    ::CData/*7:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10;
    ::IData/*31:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg_12;
    ::CData/*2:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13;
    ::CData/*6:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14;
    ::SData/*14:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15;
    // Body
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_0 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_1 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_2 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_3 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_4 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_5 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_6 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_7 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_8 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_9 = 0;
    __Vtableidx_0 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg_12 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg_12 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
    if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n) {
        if ((1U & (~ ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i)) 
                      & (0U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt)))))) {
            if ((0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                if ((0x20U >= (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg_12 
                        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg 
                            << 1U) | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i));
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid) {
            if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_bit_idx_i;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_state_i;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_crc_i;
        } else if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                            ? 0U : (0x0000007fU & ((::IData)(1U) 
                                                   + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))));
                }
                if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 0U;
                } else if ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 0U;
                }
            } else if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
                if ((0x0eU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 6U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)));
                }
            } else if ((0x3fU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))) {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                    = (0x0000007fU & 0U);
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 5U;
            } else {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)));
            }
            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                          >> 1U)))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))) {
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_2 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit;
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_1 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
                    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                        = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_2) 
                           ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_1) 
                              >> 0x0000000eU));
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_0 
                        = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_1) 
                                           << 1U)) 
                           ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                               ? 0x4599U : 0U));
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 
                        = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_0;
                }
            }
        } else if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
            if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
                if ((5U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 4U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)));
                }
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_5 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit;
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_4 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                    = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_5) 
                       ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_4) 
                          >> 0x0000000eU));
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_3 
                    = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_4) 
                                       << 1U)) ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                                                   ? 0x4599U
                                                   : 0U));
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 
                    = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_3;
            } else {
                if ((0x0aU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 3U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)));
                }
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_8 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit;
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_7 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                    = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__d_8) 
                       ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_7) 
                          >> 0x0000000eU));
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_6 
                    = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__c_7) 
                                       << 1U)) ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                                                   ? 0x4599U
                                                   : 0U));
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 
                    = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_6;
            }
        } else if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 = 0U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 2U;
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb = 0U;
            __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_9 
                = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                    ? 0x4599U : 0U);
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 
                = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_9;
        } else if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg)))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 = 0U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 1U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 = 0U;
        }
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o = 0U;
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid) {
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o = 1U;
            if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i)))) {
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o 
                    = ((0x00000020U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                        ? 0U : ((0x00000010U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                 ? 0U : ((8U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                              ? 0U : 
                                             ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                               ? 0U
                                               : ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? 0U
                                                   : (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg))))
                                          : ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                              ? ((2U 
                                                  & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg
                                                   : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg))
                                              : ((2U 
                                                  & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                                  ? 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg
                                                   : (::IData)(
                                                               (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                                 << 0x0000000cU) 
                                                                | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg))))
                                                  : 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? (::IData)(
                                                               (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg) 
                                                                 << 2U) 
                                                                | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg) 
                                                                    << 1U) 
                                                                   | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o))))
                                                   : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg))))));
            }
        }
        if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i)))) {
            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                          >> 2U)))) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))) {
                        if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg)))) {
                            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8 
                                = (0xfffffffdU & __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8);
                        }
                    }
                }
            }
            if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))) {
                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))) {
                        if ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))) {
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg = 1U;
                        }
                    }
                }
            } else if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                                 >> 1U)))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))) {
                    if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg)))) {
                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg = 0U;
                    }
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid) {
            if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                }
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                    if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg 
                                            = (0x0000000fU 
                                               & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i 
                                                  >> 0x0cU));
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg 
                                            = (0x000007ffU 
                                               & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i)) 
             & (0U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt)))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10 = 1U;
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg = 0U;
        } else if ((0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
            if ((0x30U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10 = 0U;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg = 1U;
            } else {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10 
                    = (0x000000ffU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt)));
            }
        }
    } else {
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg_12 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8 = 0x00000011U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15 = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg = 8U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg = 0x0123U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg = 0U;
    }
    __Vtableidx_0 = (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                      << 3U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit) 
                                 << 2U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i) 
                                            << 1U) 
                                           | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n))));
    if (Vtop__ConstPool__CONSARRAY_0[__Vtableidx_0]) {
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o 
            = Vtop__ConstPool__CONSARRAY_1[__Vtableidx_0];
    }
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg_12;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg_15;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt_10;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_stb_i) 
           & ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o)) 
              & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_cyc_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg_8;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_14;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_13;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit 
        = (1U & ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                  ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state) 
                      >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                                 ? ((0x0eU >= (0x0000000fU 
                                               & ((::IData)(0x0eU) 
                                                  - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))) 
                                    && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg) 
                                              >> (0x0000000fU 
                                                  & ((::IData)(0x0eU) 
                                                     - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))))))
                                 : ((0x20U > (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                     ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))))
                                     : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))))))
                  : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                      ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                              ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx) 
                                  >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                             ? (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg)
                                             : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                >> 1U)))
                              : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                  ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                      ? ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                         >> 2U) : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                   >> 3U))
                                  : ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx))
                                      ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg 
                                         >> 3U) : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg 
                                                   >> 2U))))
                          : ((0x0aU >= (0x0000000fU 
                                        & ((::IData)(0x0aU) 
                                           - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))) 
                             && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg) 
                                       >> (0x0000000fU 
                                           & ((::IData)(0x0aU) 
                                              - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx)))))))
                      : (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state)))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__done[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o;
}

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_12;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_13;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_14;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_15;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_16;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_17;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_18;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_19;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_20;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_21;
    ::CData/*5:0*/ __Vtableidx_3;
    ::IData/*31:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23;
    ::CData/*7:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25;
    ::IData/*31:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg_27;
    ::CData/*2:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28;
    ::CData/*6:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29;
    ::SData/*14:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30;
    // Body
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_12 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_13 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_14 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_15 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_16 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_17 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_18 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_19 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_20 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_21 = 0;
    __Vtableidx_3 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg_27 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg_27 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
    if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n) {
        if ((1U & (~ ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i)) 
                      & (0U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt)))))) {
            if ((0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                if ((0x20U >= (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg_27 
                        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg 
                            << 1U) | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i));
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid) {
            if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_bit_idx_i;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_state_i;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_crc_i;
        } else if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                            ? 0U : (0x0000007fU & ((::IData)(1U) 
                                                   + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))));
                }
                if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 0U;
                } else if ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 0U;
                }
            } else if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
                if ((0x0eU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 6U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)));
                }
            } else if ((0x3fU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))) {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                    = (0x0000007fU & 0U);
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 5U;
            } else {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)));
            }
            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                          >> 1U)))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))) {
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_14 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit;
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_13 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
                    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                        = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_14) 
                           ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_13) 
                              >> 0x0000000eU));
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_12 
                        = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_13) 
                                           << 1U)) 
                           ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                               ? 0x4599U : 0U));
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 
                        = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_12;
                }
            }
        } else if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
            if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
                if ((5U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 4U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)));
                }
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_17 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit;
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_16 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                    = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_17) 
                       ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_16) 
                          >> 0x0000000eU));
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_15 
                    = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_16) 
                                       << 1U)) ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                                                   ? 0x4599U
                                                   : 0U));
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 
                    = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_15;
            } else {
                if ((0x0aU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 3U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)));
                }
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_20 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit;
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_19 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                    = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__d_20) 
                       ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_19) 
                          >> 0x0000000eU));
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_18 
                    = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__c_19) 
                                       << 1U)) ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                                                   ? 0x4599U
                                                   : 0U));
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 
                    = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_18;
            }
        } else if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 = 0U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 2U;
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb = 0U;
            __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_21 
                = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                    ? 0x4599U : 0U);
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 
                = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_21;
        } else if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg)))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 = 0U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 1U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 = 0U;
        }
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o = 0U;
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid) {
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o = 1U;
            if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i)))) {
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o 
                    = ((0x00000020U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                        ? 0U : ((0x00000010U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                 ? 0U : ((8U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                              ? 0U : 
                                             ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                               ? 0U
                                               : ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? 0U
                                                   : (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg))))
                                          : ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                              ? ((2U 
                                                  & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg
                                                   : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg))
                                              : ((2U 
                                                  & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                                  ? 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg
                                                   : (::IData)(
                                                               (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                                 << 0x0000000cU) 
                                                                | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg))))
                                                  : 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? (::IData)(
                                                               (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg) 
                                                                 << 2U) 
                                                                | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg) 
                                                                    << 1U) 
                                                                   | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o))))
                                                   : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg))))));
            }
        }
        if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i)))) {
            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                          >> 2U)))) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))) {
                        if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg)))) {
                            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23 
                                = (0xfffffffdU & __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23);
                        }
                    }
                }
            }
            if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))) {
                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))) {
                        if ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))) {
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg = 1U;
                        }
                    }
                }
            } else if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                                 >> 1U)))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))) {
                    if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg)))) {
                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg = 0U;
                    }
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid) {
            if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                }
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                    if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg 
                                            = (0x0000000fU 
                                               & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i 
                                                  >> 0x0cU));
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg 
                                            = (0x000007ffU 
                                               & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i)) 
             & (0U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt)))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25 = 1U;
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg = 0U;
        } else if ((0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
            if ((0x30U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25 = 0U;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg = 1U;
            } else {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25 
                    = (0x000000ffU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt)));
            }
        }
    } else {
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg_27 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23 = 0x00000011U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30 = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg = 8U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg = 0x0123U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg = 0U;
    }
    __Vtableidx_3 = (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                      << 3U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit) 
                                 << 2U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i) 
                                            << 1U) 
                                           | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n))));
    if (Vtop__ConstPool__CONSARRAY_0[__Vtableidx_3]) {
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o 
            = Vtop__ConstPool__CONSARRAY_1[__Vtableidx_3];
    }
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg_27;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg_30;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt_25;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_stb_i) 
           & ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o)) 
              & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_cyc_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg_23;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_29;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_28;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit 
        = (1U & ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                  ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state) 
                      >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                                 ? ((0x0eU >= (0x0000000fU 
                                               & ((::IData)(0x0eU) 
                                                  - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))) 
                                    && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg) 
                                              >> (0x0000000fU 
                                                  & ((::IData)(0x0eU) 
                                                     - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))))))
                                 : ((0x20U > (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                     ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))))
                                     : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))))))
                  : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                      ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                              ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx) 
                                  >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                             ? (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg)
                                             : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                >> 1U)))
                              : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                  ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                      ? ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                         >> 2U) : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                   >> 3U))
                                  : ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx))
                                      ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg 
                                         >> 3U) : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg 
                                                   >> 2U))))
                          : ((0x0aU >= (0x0000000fU 
                                        & ((::IData)(0x0aU) 
                                           - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))) 
                             && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg) 
                                       >> (0x0000000fU 
                                           & ((::IData)(0x0aU) 
                                              - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx)))))))
                      : (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state)))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__done[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o;
}

void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_24;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_25;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_26;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_27;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_28;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_29;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_30;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_31;
    ::CData/*0:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_32;
    ::SData/*14:0*/ __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_33;
    ::CData/*5:0*/ __Vtableidx_6;
    ::IData/*31:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38;
    ::CData/*7:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40;
    ::IData/*31:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg_42;
    ::CData/*2:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43;
    ::CData/*6:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44;
    ::SData/*14:0*/ __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45;
    // Body
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_24 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_25 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_26 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_27 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_28 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_29 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_30 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_31 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_32 = 0;
    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_33 = 0;
    __Vtableidx_6 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg_42 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 = 0;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg_42 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state;
    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
    if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n) {
        if ((1U & (~ ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i)) 
                      & (0U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt)))))) {
            if ((0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                if ((0x20U >= (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg_42 
                        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg 
                            << 1U) | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i));
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid) {
            if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                      >> 3U)))) {
                            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                          >> 2U)))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_bit_idx_i;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_state_i;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 
                = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_crc_i;
        } else if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
            if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                            ? 0U : (0x0000007fU & ((::IData)(1U) 
                                                   + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))));
                }
                if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 0U;
                } else if ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 0U;
                }
            } else if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
                if ((0x0eU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 6U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)));
                }
            } else if ((0x3fU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))) {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                    = (0x0000007fU & 0U);
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 5U;
            } else {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)));
            }
            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                          >> 1U)))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))) {
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_26 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit;
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_25 
                        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
                    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                        = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_26) 
                           ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_25) 
                              >> 0x0000000eU));
                    __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_24 
                        = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_25) 
                                           << 1U)) 
                           ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                               ? 0x4599U : 0U));
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 
                        = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_24;
                }
            }
        } else if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
            if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
                if ((5U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 4U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)));
                }
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_29 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit;
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_28 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                    = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_29) 
                       ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_28) 
                          >> 0x0000000eU));
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_27 
                    = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_28) 
                                       << 1U)) ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                                                   ? 0x4599U
                                                   : 0U));
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 
                    = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_27;
            } else {
                if ((0x0aU == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))) {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = (0x0000007fU & 0U);
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 3U;
                } else {
                    __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 
                        = (0x0000007fU & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)));
                }
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_32 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit;
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_31 
                    = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb 
                    = ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__d_32) 
                       ^ ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_31) 
                          >> 0x0000000eU));
                __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_30 
                    = ((0x00007ffeU & ((::IData)(__Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__c_31) 
                                       << 1U)) ^ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                                                   ? 0x4599U
                                                   : 0U));
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 
                    = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_30;
            }
        } else if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 = 0U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 2U;
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb = 0U;
            __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_33 
                = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb)
                    ? 0x4599U : 0U);
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 
                = __Vfunc_user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vfuncout_33;
        } else if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg)))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 = 0U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 1U;
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 = 0U;
        }
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o = 0U;
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid) {
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o = 1U;
            if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i)))) {
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o 
                    = ((0x00000020U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                        ? 0U : ((0x00000010U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                 ? 0U : ((8U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                              ? 0U : 
                                             ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                               ? 0U
                                               : ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? 0U
                                                   : (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg))))
                                          : ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                              ? ((2U 
                                                  & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg
                                                   : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg))
                                              : ((2U 
                                                  & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                                  ? 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg
                                                   : (::IData)(
                                                               (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                                 << 0x0000000cU) 
                                                                | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg))))
                                                  : 
                                                 ((1U 
                                                   & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))
                                                   ? (::IData)(
                                                               (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg) 
                                                                 << 2U) 
                                                                | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg) 
                                                                    << 1U) 
                                                                   | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o))))
                                                   : vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg))))));
            }
        }
        if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i)))) {
            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                          >> 2U)))) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))) {
                        if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg)))) {
                            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38 
                                = (0xfffffffdU & __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38);
                        }
                    }
                }
            }
            if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
                if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))) {
                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))) {
                        if ((6U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))) {
                            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg = 1U;
                        }
                    }
                }
            } else if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                                 >> 1U)))) {
                if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))) {
                    if ((::IData)((3U == (3U & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg)))) {
                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg = 0U;
                    }
                }
            }
        }
        if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid) {
            if (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i) {
                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                              >> 5U)))) {
                    if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                  >> 4U)))) {
                        if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                      >> 3U)))) {
                            if ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                              >> 1U)))) {
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                }
                            }
                            if ((1U & (~ ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i) 
                                          >> 2U)))) {
                                if ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                    if ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg 
                                            = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i;
                                    }
                                    if ((1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i)))) {
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg 
                                            = (0x0000000fU 
                                               & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i 
                                                  >> 0x0cU));
                                        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg 
                                            = (0x000007ffU 
                                               & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i)) 
             & (0U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt)))) {
            __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40 = 1U;
            vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg = 0U;
        } else if ((0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
            if ((0x30U == (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt))) {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40 = 0U;
                vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg = 1U;
            } else {
                __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40 
                    = (0x000000ffU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt)));
            }
        }
    } else {
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg_42 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38 = 0x00000011U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43 = 0U;
        __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45 = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg = 0U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg = 8U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg = 0x0123U;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg = 0U;
    }
    __Vtableidx_6 = (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                      << 3U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit) 
                                 << 2U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i) 
                                            << 1U) 
                                           | (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n))));
    if (Vtop__ConstPool__CONSARRAY_0[__Vtableidx_6]) {
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o 
            = Vtop__ConstPool__CONSARRAY_1[__Vtableidx_6];
    }
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg_42;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg_45;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt_40;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid 
        = ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_stb_i) 
           & ((~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o)) 
              & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_cyc_i)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg_38;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_44;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state 
        = __Vdly__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_43;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit 
        = (1U & ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                  ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state) 
                      >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                                 ? ((0x0eU >= (0x0000000fU 
                                               & ((::IData)(0x0eU) 
                                                  - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))) 
                                    && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg) 
                                              >> (0x0000000fU 
                                                  & ((::IData)(0x0eU) 
                                                     - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))))))
                                 : ((0x20U > (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                     ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))))
                                     : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg 
                                        >> (0x0000001fU 
                                            & ((::IData)(0x1fU) 
                                               - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))))))
                  : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                      ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state))
                          ? ((4U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                              ? (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx) 
                                  >> 1U) | ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                             ? (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg)
                                             : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                >> 1U)))
                              : ((2U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                  ? ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                      ? ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                         >> 2U) : ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg) 
                                                   >> 3U))
                                  : ((1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx))
                                      ? (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg 
                                         >> 3U) : (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg 
                                                   >> 2U))))
                          : ((0x0aU >= (0x0000000fU 
                                        & ((::IData)(0x0aU) 
                                           - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))) 
                             && (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg) 
                                       >> (0x0000000fU 
                                           & ((::IData)(0x0aU) 
                                              - (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx)))))))
                      : (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state)))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__done[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o;
}

void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U])));
    vlSelfRef.user_project_wrapper__DOT__wbs_ack_o 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o;
    vlSelfRef.user_project_wrapper__DOT__can_tx = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_crc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_crc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_crc_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_bit_idx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_bit_idx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_bit_idx_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_state_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_state_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_state_i 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch 
        = (((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state) 
              != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[2U]) 
             | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc) 
                 != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[2U]) 
                | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx) 
                   != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[2U]))) 
            << 2U) | (((((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state) 
                         != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[1U]) 
                        | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc) 
                            != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[1U]) 
                           | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx) 
                              != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[1U]))) 
                       << 1U) | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state) 
                                  != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0U]) 
                                 | (((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc) 
                                     != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0U]) 
                                    | ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx) 
                                       != vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0U])))));
    vlSelfRef.__VprimaryPorts.wbs_ack_o = vlSelfRef.user_project_wrapper__DOT__wbs_ack_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__any_mismatch 
        = (0U != (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i 
        = (1U & (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i 
        = (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch) 
                 >> 1U));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i 
        = (1U & ((::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch) 
                 >> 2U));
}

void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.wb_clk_i 
                      & 0xfeU)))) {
        Verilated::overWidthError("wb_clk_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.wb_rst_i 
                      & 0xfeU)))) {
        Verilated::overWidthError("wb_rst_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.wbs_stb_i 
                      & 0xfeU)))) {
        Verilated::overWidthError("wbs_stb_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.wbs_cyc_i 
                      & 0xfeU)))) {
        Verilated::overWidthError("wbs_cyc_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.wbs_we_i 
                      & 0xfeU)))) {
        Verilated::overWidthError("wbs_we_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.wbs_sel_i 
                      & 0xf0U)))) {
        Verilated::overWidthError("wbs_sel_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.io_in 
                      & 0ULL)))) {
        Verilated::overWidthError("io_in");
    }
}
#endif  // VL_DEBUG
