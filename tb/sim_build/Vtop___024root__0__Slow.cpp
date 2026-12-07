// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3297315895083476858ull);
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7791081220392031313ull);
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc15_step__Vstatic__fb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5987237663332376794ull);
    }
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

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_initial__TOP
        vlSelfRef.__VprimaryPorts.io_oeb = 0x0000003fffffff3fULL;
        vlSelfRef.user_project_wrapper__DOT___unused_ok = 0U;
        vlSelfRef.user_project_wrapper__DOT__io_oeb = 0x0000003fffffff3fULL;
        vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT___unused_ok = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_stl(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtop___024root___stl_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_comb__TOP__0\n"); );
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
    vlSelfRef.user_project_wrapper__DOT__io_in = vlSelfRef.__VprimaryPorts.io_in;
    vlSelfRef.user_project_wrapper__DOT__wbs_dat_i 
        = vlSelfRef.__VprimaryPorts.wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__wb_clk_i = vlSelfRef.__VprimaryPorts.wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[2U] 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__wb_rst_i = vlSelfRef.__VprimaryPorts.wb_rst_i;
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
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i 
        = (1U & (::IData)((vlSelfRef.user_project_wrapper__DOT__io_in 
                           >> 5U)));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i 
        = vlSelfRef.user_project_wrapper__DOT__wbs_dat_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i 
        = vlSelfRef.user_project_wrapper__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o 
        = ((vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
            & vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U]) 
           | (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[2U] 
              & (vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0U] 
                 | vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[1U])));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i 
        = vlSelfRef.user_project_wrapper__DOT__wb_rst_i;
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
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i;
    vlSelfRef.user_project_wrapper__DOT__can_tx = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n 
        = (1U & (~ (::IData)(vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i)));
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
    vlSelfRef.user_project_wrapper__DOT__io_out = (::QData)((::IData)(
                                                                      (((::IData)(vlSelfRef.user_project_wrapper__DOT__fault_irq) 
                                                                        << 7U) 
                                                                       | ((::IData)(vlSelfRef.user_project_wrapper__DOT__can_tx) 
                                                                          << 6U))));
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
    vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n 
        = vlSelfRef.user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n;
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

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(negedge user_project_wrapper.u_tmr_canfd.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge user_project_wrapper.u_tmr_canfd.wb_clk_i)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge user_project_wrapper.u_tmr_canfd.gen_tmr[2].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge user_project_wrapper.u_tmr_canfd.gen_tmr[2].u_lane.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(posedge user_project_wrapper.u_tmr_canfd.gen_tmr[1].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @(negedge user_project_wrapper.u_tmr_canfd.gen_tmr[1].u_lane.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 6U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 6 is active: @(posedge user_project_wrapper.u_tmr_canfd.gen_tmr[0].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 7U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 7 is active: @(negedge user_project_wrapper.u_tmr_canfd.gen_tmr[0].u_lane.rst_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__VprimaryPorts.wb_clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1747718400071218055ull);
    vlSelf->__VprimaryPorts.wb_rst_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5828509590113575919ull);
    vlSelf->__VprimaryPorts.wbs_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8447197298251156932ull);
    vlSelf->__VprimaryPorts.wbs_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4303696840606687077ull);
    vlSelf->__VprimaryPorts.wbs_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7531408214877935154ull);
    vlSelf->__VprimaryPorts.wbs_sel_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16732320936436303132ull);
    vlSelf->__VprimaryPorts.wbs_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12069726664027945092ull);
    vlSelf->__VprimaryPorts.wbs_adr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11253183587975448039ull);
    vlSelf->__VprimaryPorts.wbs_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4578361750412373131ull);
    vlSelf->__VprimaryPorts.wbs_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3244821288976390749ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__VprimaryPorts.la_data_in, __VscopeHash, 2359020978198566428ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__VprimaryPorts.la_data_out, __VscopeHash, 10893195250039945997ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__VprimaryPorts.la_oenb, __VscopeHash, 5943676079552131173ull);
    vlSelf->__VprimaryPorts.io_in = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 13661171322661826680ull);
    vlSelf->__VprimaryPorts.io_out = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 2660750564050360070ull);
    vlSelf->__VprimaryPorts.io_oeb = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 9179878015783364348ull);
    vlSelf->__VprimaryPorts.user_irq = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7775694392931589083ull);
    vlSelf->user_project_wrapper__DOT__wb_clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15277056546567964148ull);
    vlSelf->user_project_wrapper__DOT__wb_rst_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1437265410918581386ull);
    vlSelf->user_project_wrapper__DOT__wbs_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12905244262162978970ull);
    vlSelf->user_project_wrapper__DOT__wbs_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1919452418354025121ull);
    vlSelf->user_project_wrapper__DOT__wbs_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8362558154915217672ull);
    vlSelf->user_project_wrapper__DOT__wbs_sel_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8081249889895833680ull);
    vlSelf->user_project_wrapper__DOT__wbs_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11551994047149130360ull);
    vlSelf->user_project_wrapper__DOT__wbs_adr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6104938846197470790ull);
    vlSelf->user_project_wrapper__DOT__wbs_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9094383416603907464ull);
    vlSelf->user_project_wrapper__DOT__wbs_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15327887797556519889ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->user_project_wrapper__DOT__la_data_in, __VscopeHash, 3921120933809671687ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->user_project_wrapper__DOT__la_data_out, __VscopeHash, 10631844971322246830ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->user_project_wrapper__DOT__la_oenb, __VscopeHash, 7598706555463225642ull);
    vlSelf->user_project_wrapper__DOT__io_in = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 338044269070148252ull);
    vlSelf->user_project_wrapper__DOT__io_out = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 8613384228295380142ull);
    vlSelf->user_project_wrapper__DOT__io_oeb = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 12531698876757647453ull);
    vlSelf->user_project_wrapper__DOT__user_irq = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10424963898900828121ull);
    vlSelf->user_project_wrapper__DOT__can_tx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14117596959936034896ull);
    vlSelf->user_project_wrapper__DOT__fault_irq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7879340542253942383ull);
    vlSelf->user_project_wrapper__DOT__mismatch_cnt = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8341970752760085458ull);
    vlSelf->user_project_wrapper__DOT__scrub_cnt = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12839926191418789432ull);
    vlSelf->user_project_wrapper__DOT___unused_ok = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4184669643421840773ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15446833337449631087ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_rst_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13912005332202749574ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6880428088718501947ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17253279674173404991ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14018174838776058734ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_sel_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17555765885072603408ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17195713590196267071ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_adr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9231441972896481052ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13539700913185671934ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__wbs_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10597510434232910931ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__can_rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 156917083305008434ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__can_tx_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8840848358616825525ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__fault_irq_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13079413659970926832ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__mismatch_cnt_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5238347172774364929ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__scrub_cnt_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12576928912930591843ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3139168397481276961ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT___unused_ok = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4689592649621518180ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8721828370139586348ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__ack.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__ack[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8617560382526577611ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__dat.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__dat[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16868076630607749577ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__tx.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__tx[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0] = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14574418672838335371ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__st.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__st[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0] = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 4109252291480358476ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__bi.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__bi[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0] = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 16945495877478563599ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__crc.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__crc[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4534695199019418109ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__busy.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__busy[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__done[0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10049599087986124784ull);
    VL_UNPACKED_FILL(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__done.data(), sizeof(vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__done[0]), 3);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15048760574562035522ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_bit_idx = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 5626603804620522215ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_crc = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 4886577307377459596ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__voted_dat = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5580341755820657960ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__lane_mismatch = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14142541967279239768ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__any_mismatch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5753606479773175285ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__addr_tmr_stat = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12331396993626458079ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7459238807598695508ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12436988076242337076ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13663234530003114328ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3641820575688764902ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10221260601494087730ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__reg_addr_i = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 11977694738994847341ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 762355797398244193ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14716413052052905848ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7443331454165793572ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16917432299841772931ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__can_tx_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7162292037122689978ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_en_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9470890221076290612ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_state_i = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11019941922094787318ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_bit_idx_i = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12729836519918218230ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__scrub_crc_i = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 6628894280805149530ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1186590554878496028ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx_o = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 15806553018069935711ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_o = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 1777213546902698608ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15661006916063443555ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15842948581666546032ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11287031634654365069ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__bit_idx = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 9028763658777915746ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__crc_reg = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 15262008422116240670ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ctrl_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13093476035746012732ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_id_reg = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 10731408094746944734ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_dlc_reg = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3683301354708053033ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data0_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15409763529945016147ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_data1_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15003842018320528300ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_data0_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16916530350500110944ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__tx_done_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16988850269073474307ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_valid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18271046686128818758ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rx_shift_cnt = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10272328423258477128ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__wb_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6213895947514672082ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__next_tx_bit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13544877489009485556ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3922590617437064554ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2546967394465163934ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5285144262427996670ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1323909909803730547ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7175972983238056296ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__reg_addr_i = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 16896528099076960665ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13109715766965488458ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3034510570263764153ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13874027236685316055ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15035388632799506727ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__can_tx_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4355780811779799164ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_en_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6133098436634292110ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_state_i = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 678607899815811396ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_bit_idx_i = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 11714065077928455525ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__scrub_crc_i = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 1814159956360546050ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5811544214109453924ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx_o = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 11830737311864306758ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_o = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 14152168692923863925ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12839633085510385245ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 521521780240882062ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9826681723715606355ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__bit_idx = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12633121628527267764ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__crc_reg = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 18384017961814026467ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ctrl_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3019612931964225096ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_id_reg = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 4568895570641732752ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_dlc_reg = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17350641363092496818ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data0_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13029880854375276080ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_data1_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1495844624807719671ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_data0_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5402011294476036688ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__tx_done_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11178325112567209850ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_valid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9035785051977880615ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rx_shift_cnt = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17310755209691177726ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__wb_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3105787034184228388ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__next_tx_bit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7325288483363633864ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4922803922100152950ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2001469363257355672ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15660388169039816524ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5029242721576634591ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15077809422296620485ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__reg_addr_i = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 80168183774249631ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7748457063244909381ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3178610283383243521ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5621629582471536039ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7980551282587833934ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__can_tx_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15621909720906805279ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_en_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7918373320310719597ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_state_i = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5880829550822145806ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_bit_idx_i = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 15512598290423078970ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__scrub_crc_i = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 3131566438572818324ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state_o = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 245926166088861695ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx_o = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 17981734008846493166ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_o = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 888996016140887769ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_busy_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3525257948306019604ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15513530983257386549ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2568108523793800753ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__bit_idx = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 3842612397290134627ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__crc_reg = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 16306707286806727190ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ctrl_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3265705020562077604ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_id_reg = VL_SCOPED_RAND_RESET_I(11, __VscopeHash, 1224519785357947104ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_dlc_reg = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 698902446431030153ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data0_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2217503750313847672ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_data1_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11992148987045355682ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_data0_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7504201590462001709ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__tx_done_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16917922009105915979ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_valid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18155582922284626595ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rx_shift_cnt = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15253566683388783090ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__wb_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14167268329995701263ull);
    vlSelf->user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__next_tx_bit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7898355424341132825ull);
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__rst_n__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__wb_clk_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__rst_n__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__rst_n__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
}
