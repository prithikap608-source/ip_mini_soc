// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmini_soc_tb.h for the primary calling header

#include "Vmini_soc_tb__pch.h"
#include "Vmini_soc_tb___024root.h"

VL_ATTR_COLD void Vmini_soc_tb___024root___eval_static(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vmini_soc_tb___024root___eval_final(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___dump_triggers__stl(Vmini_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmini_soc_tb___024root___eval_phase__stl(Vmini_soc_tb___024root* vlSelf);

VL_ATTR_COLD void Vmini_soc_tb___024root___eval_settle(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vmini_soc_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("mini_soc_tb.v", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vmini_soc_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___dump_triggers__stl(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmini_soc_tb___024root___stl_sequent__TOP__0(Vmini_soc_tb___024root* vlSelf);

VL_ATTR_COLD void Vmini_soc_tb___024root___eval_stl(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vmini_soc_tb___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vmini_soc_tb___024root___stl_sequent__TOP__0(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse 
        = ((~ (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_prev)) 
           & (IData)(vlSelfRef.mini_soc_tb__DOT__start));
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__reached = 
        ((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
         >= (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input));
}

VL_ATTR_COLD void Vmini_soc_tb___024root___eval_triggers__stl(Vmini_soc_tb___024root* vlSelf);

VL_ATTR_COLD bool Vmini_soc_tb___024root___eval_phase__stl(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vmini_soc_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vmini_soc_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___dump_triggers__act(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge mini_soc_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge mini_soc_tb.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___dump_triggers__nba(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge mini_soc_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge mini_soc_tb.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmini_soc_tb___024root___ctor_var_reset(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->mini_soc_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__start = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__user_input = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__gps_en = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__wifi_en = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__bluetooth_en = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__torch_en = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__count_out = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->mini_soc_tb__DOT__run_test__Vstatic__timeout = VL_RAND_RESET_I(32);
    vlSelf->mini_soc_tb__DOT__dut__DOT__stored_input = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__command = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__uart_rx_data = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__start_pulse = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__dut__DOT__reached = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__dut__DOT__command_valid = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__dut__DOT__uart_rx_valid = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__dut__DOT__destination = VL_RAND_RESET_I(2);
    vlSelf->mini_soc_tb__DOT__dut__DOT__gps_out = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__wifi_out = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__bluetooth_out = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__torch_out = VL_RAND_RESET_I(8);
    vlSelf->mini_soc_tb__DOT__dut__DOT__start_prev = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__mini_soc_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
