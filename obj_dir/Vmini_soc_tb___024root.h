// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmini_soc_tb.h for the primary calling header

#ifndef VERILATED_VMINI_SOC_TB___024ROOT_H_
#define VERILATED_VMINI_SOC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmini_soc_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmini_soc_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ mini_soc_tb__DOT__clk;
    CData/*0:0*/ mini_soc_tb__DOT__reset;
    CData/*0:0*/ mini_soc_tb__DOT__start;
    CData/*7:0*/ mini_soc_tb__DOT__user_input;
    CData/*0:0*/ mini_soc_tb__DOT__gps_en;
    CData/*0:0*/ mini_soc_tb__DOT__wifi_en;
    CData/*0:0*/ mini_soc_tb__DOT__bluetooth_en;
    CData/*0:0*/ mini_soc_tb__DOT__torch_en;
    CData/*7:0*/ mini_soc_tb__DOT__count_out;
    CData/*0:0*/ mini_soc_tb__DOT__done;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__stored_input;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__command;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__uart_rx_data;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__start_pulse;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__reached;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__command_valid;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__uart_rx_valid;
    CData/*1:0*/ mini_soc_tb__DOT__dut__DOT__destination;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__gps_out;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__wifi_out;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__bluetooth_out;
    CData/*7:0*/ mini_soc_tb__DOT__dut__DOT__torch_out;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__start_prev;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active;
    CData/*0:0*/ mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__mini_soc_tb__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ mini_soc_tb__DOT__errors;
    IData/*31:0*/ mini_soc_tb__DOT__run_test__Vstatic__timeout;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hb778a4c5__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vmini_soc_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vmini_soc_tb___024root(Vmini_soc_tb__Syms* symsp, const char* v__name);
    ~Vmini_soc_tb___024root();
    VL_UNCOPYABLE(Vmini_soc_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
