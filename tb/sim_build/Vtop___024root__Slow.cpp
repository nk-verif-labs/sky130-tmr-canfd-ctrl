// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop___024root
VL_CONSTINIT_CXX20 const ::IData/*31:0*/ Vtop___024root::user_project_wrapper__DOT__BITS{0x00000020U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_IDLE{0U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_SOF{1U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_ID{2U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_CTRL{3U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_DATA{4U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_CRC{5U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__2__KET____DOT__u_lane__DOT__ST_EOF{6U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_IDLE{0U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_SOF{1U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_ID{2U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_CTRL{3U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_DATA{4U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_CRC{5U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__1__KET____DOT__u_lane__DOT__ST_EOF{6U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_IDLE{0U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_SOF{1U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_ID{2U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_CTRL{3U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_DATA{4U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_CRC{5U};
VL_CONSTINIT_CXX20 const ::CData/*2:0*/ Vtop___024root::user_project_wrapper__DOT__u_tmr_canfd__DOT__gen_tmr__BRA__0__KET____DOT__u_lane__DOT__ST_EOF{6U};


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

void Vtop___024root__ctor(Vtop___024root* vlSelf, Vtop__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vtop___024root___ctor_var_reset(vlSelf);
}

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* namep) {
    Vtop___024root__ctor(this, symsp, namep);
}

void Vtop___024root__dtor(Vtop___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtop___024root::~Vtop___024root() {
    Vtop___024root__dtor(this);
}
