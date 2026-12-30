// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vmini_soc_tb__Syms.h"


void Vmini_soc_tb___024root__trace_chg_0_sub_0(Vmini_soc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vmini_soc_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root__trace_chg_0\n"); );
    // Init
    Vmini_soc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmini_soc_tb___024root*>(voidSelf);
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vmini_soc_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vmini_soc_tb___024root__trace_chg_0_sub_0(Vmini_soc_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.mini_soc_tb__DOT__reset));
        bufp->chgBit(oldp+1,(vlSelfRef.mini_soc_tb__DOT__start));
        bufp->chgCData(oldp+2,(vlSelfRef.mini_soc_tb__DOT__user_input),8);
        bufp->chgIData(oldp+3,(vlSelfRef.mini_soc_tb__DOT__errors),32);
        bufp->chgIData(oldp+4,(vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgCData(oldp+5,(((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                     : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                             : 0U))))),8);
        bufp->chgBit(oldp+6,(vlSelfRef.mini_soc_tb__DOT__gps_en));
        bufp->chgBit(oldp+7,(vlSelfRef.mini_soc_tb__DOT__wifi_en));
        bufp->chgBit(oldp+8,(vlSelfRef.mini_soc_tb__DOT__bluetooth_en));
        bufp->chgBit(oldp+9,(vlSelfRef.mini_soc_tb__DOT__torch_en));
        bufp->chgCData(oldp+10,(vlSelfRef.mini_soc_tb__DOT__count_out),8);
        bufp->chgBit(oldp+11,(vlSelfRef.mini_soc_tb__DOT__done));
        bufp->chgCData(oldp+12,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input),8);
        bufp->chgCData(oldp+13,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__command),8);
        bufp->chgCData(oldp+14,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data),8);
        bufp->chgBit(oldp+15,(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                               >= (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input))));
        bufp->chgBit(oldp+16,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__command_valid));
        bufp->chgBit(oldp+17,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_valid));
        bufp->chgCData(oldp+18,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__destination),2);
        bufp->chgCData(oldp+19,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out),8);
        bufp->chgCData(oldp+20,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out),8);
        bufp->chgCData(oldp+21,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out),8);
        bufp->chgCData(oldp+22,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out),8);
        bufp->chgBit(oldp+23,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_prev));
        bufp->chgBit(oldp+24,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent));
        bufp->chgBit(oldp+25,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active));
    }
    bufp->chgBit(oldp+26,(vlSelfRef.mini_soc_tb__DOT__clk));
    bufp->chgBit(oldp+27,(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse));
}

void Vmini_soc_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root__trace_cleanup\n"); );
    // Init
    Vmini_soc_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmini_soc_tb___024root*>(voidSelf);
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
