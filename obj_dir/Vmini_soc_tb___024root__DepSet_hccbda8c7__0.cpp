// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmini_soc_tb.h for the primary calling header

#include "Vmini_soc_tb__pch.h"
#include "Vmini_soc_tb___024root.h"

VL_ATTR_COLD void Vmini_soc_tb___024root___eval_initial__TOP(Vmini_soc_tb___024root* vlSelf);
VlCoroutine Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__0(Vmini_soc_tb___024root* vlSelf);
VlCoroutine Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__1(Vmini_soc_tb___024root* vlSelf);

void Vmini_soc_tb___024root___eval_initial(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmini_soc_tb___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__mini_soc_tb__DOT__clk__0 
        = vlSelfRef.mini_soc_tb__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__0(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtask_mini_soc_tb__DOT__run_test__0__value;
    __Vtask_mini_soc_tb__DOT__run_test__0__value = 0;
    CData/*1:0*/ __Vtask_mini_soc_tb__DOT__run_test__0__expected_destination;
    __Vtask_mini_soc_tb__DOT__run_test__0__expected_destination = 0;
    CData/*7:0*/ __Vtask_mini_soc_tb__DOT__run_test__1__value;
    __Vtask_mini_soc_tb__DOT__run_test__1__value = 0;
    CData/*1:0*/ __Vtask_mini_soc_tb__DOT__run_test__1__expected_destination;
    __Vtask_mini_soc_tb__DOT__run_test__1__expected_destination = 0;
    CData/*7:0*/ __Vtask_mini_soc_tb__DOT__run_test__2__value;
    __Vtask_mini_soc_tb__DOT__run_test__2__value = 0;
    CData/*1:0*/ __Vtask_mini_soc_tb__DOT__run_test__2__expected_destination;
    __Vtask_mini_soc_tb__DOT__run_test__2__expected_destination = 0;
    CData/*7:0*/ __Vtask_mini_soc_tb__DOT__run_test__3__value;
    __Vtask_mini_soc_tb__DOT__run_test__3__value = 0;
    CData/*1:0*/ __Vtask_mini_soc_tb__DOT__run_test__3__expected_destination;
    __Vtask_mini_soc_tb__DOT__run_test__3__expected_destination = 0;
    CData/*7:0*/ __Vtask_mini_soc_tb__DOT__run_test__4__value;
    __Vtask_mini_soc_tb__DOT__run_test__4__value = 0;
    CData/*1:0*/ __Vtask_mini_soc_tb__DOT__run_test__4__expected_destination;
    __Vtask_mini_soc_tb__DOT__run_test__4__expected_destination = 0;
    CData/*7:0*/ __Vtask_mini_soc_tb__DOT__run_test__5__value;
    __Vtask_mini_soc_tb__DOT__run_test__5__value = 0;
    CData/*1:0*/ __Vtask_mini_soc_tb__DOT__run_test__5__expected_destination;
    __Vtask_mini_soc_tb__DOT__run_test__5__expected_destination = 0;
    // Body
    vlSelfRef.mini_soc_tb__DOT__clk = 0U;
    vlSelfRef.mini_soc_tb__DOT__reset = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = 0U;
    vlSelfRef.mini_soc_tb__DOT__errors = 0U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         148);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         148);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         148);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "mini_soc_tb.v", 
                                         152);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("INFO: Initial SOC_OUT=%b\n",0,8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U)))));
    __Vtask_mini_soc_tb__DOT__run_test__0__expected_destination = 0U;
    __Vtask_mini_soc_tb__DOT__run_test__0__value = 0U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = __Vtask_mini_soc_tb__DOT__run_test__0__value;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout = 0U;
    while (((~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)) 
            & VL_GTS_III(32, 0x12cU, vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout))) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             60);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout 
            = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout);
    }
    if (vlSelfRef.mini_soc_tb__DOT__done) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VL_WRITEF_NX("Input=%0# Count=%0# Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%x\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__0__value,
                     8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out),
                     1,vlSelfRef.mini_soc_tb__DOT__done,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__gps_en),
                     1,vlSelfRef.mini_soc_tb__DOT__wifi_en,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en),
                     1,vlSelfRef.mini_soc_tb__DOT__torch_en,
                     8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                             : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                     : 0U)))));
        if ((2U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__0__expected_destination))) {
            if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__0__expected_destination))) {
                if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                          | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                        | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en))) 
                                       | (0xd3U != 
                                          ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                            ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                            : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                    VL_WRITEF_NX("FAIL: TORCH selection for input %0#\n",0,
                                 8,__Vtask_mini_soc_tb__DOT__run_test__0__value);
                    vlSelfRef.mini_soc_tb__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
                }
            } else if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                             | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                            | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en))) 
                                           | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                          | (0xc2U 
                                             != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                VL_WRITEF_NX("FAIL: BLUETOOTH selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__0__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__0__expected_destination))) {
            if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                      | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en))) 
                                     | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                    | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                   | (0xb1U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                 : 
                                                ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                    : 0U))))))))) {
                VL_WRITEF_NX("FAIL: WIFI selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__0__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                        | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                       | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                      | (0xa0U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U))))))))) {
            VL_WRITEF_NX("FAIL: GPS selection for input %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__0__value);
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                         != (IData)(__Vtask_mini_soc_tb__DOT__run_test__0__value)))) {
            VL_WRITEF_NX("FAIL: Counter expected %0#, got %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__0__value,
                         8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out));
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
    } else {
        VL_WRITEF_NX("FAIL: Input=%0#, counter timeout\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__0__value);
        vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.mini_soc_tb__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_mini_soc_tb__DOT__run_test__1__expected_destination = 1U;
    __Vtask_mini_soc_tb__DOT__run_test__1__value = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = __Vtask_mini_soc_tb__DOT__run_test__1__value;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout = 0U;
    while (((~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)) 
            & VL_GTS_III(32, 0x12cU, vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout))) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             60);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout 
            = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout);
    }
    if (vlSelfRef.mini_soc_tb__DOT__done) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VL_WRITEF_NX("Input=%0# Count=%0# Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%x\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__1__value,
                     8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out),
                     1,vlSelfRef.mini_soc_tb__DOT__done,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__gps_en),
                     1,vlSelfRef.mini_soc_tb__DOT__wifi_en,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en),
                     1,vlSelfRef.mini_soc_tb__DOT__torch_en,
                     8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                             : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                     : 0U)))));
        if ((2U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__1__expected_destination))) {
            if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__1__expected_destination))) {
                if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                          | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                        | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en))) 
                                       | (0xd3U != 
                                          ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                            ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                            : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                    VL_WRITEF_NX("FAIL: TORCH selection for input %0#\n",0,
                                 8,__Vtask_mini_soc_tb__DOT__run_test__1__value);
                    vlSelfRef.mini_soc_tb__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
                }
            } else if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                             | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                            | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en))) 
                                           | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                          | (0xc2U 
                                             != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                VL_WRITEF_NX("FAIL: BLUETOOTH selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__1__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__1__expected_destination))) {
            if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                      | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en))) 
                                     | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                    | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                   | (0xb1U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                 : 
                                                ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                    : 0U))))))))) {
                VL_WRITEF_NX("FAIL: WIFI selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__1__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                        | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                       | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                      | (0xa0U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U))))))))) {
            VL_WRITEF_NX("FAIL: GPS selection for input %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__1__value);
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                         != (IData)(__Vtask_mini_soc_tb__DOT__run_test__1__value)))) {
            VL_WRITEF_NX("FAIL: Counter expected %0#, got %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__1__value,
                         8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out));
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
    } else {
        VL_WRITEF_NX("FAIL: Input=%0#, counter timeout\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__1__value);
        vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.mini_soc_tb__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_mini_soc_tb__DOT__run_test__2__expected_destination = 2U;
    __Vtask_mini_soc_tb__DOT__run_test__2__value = 2U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = __Vtask_mini_soc_tb__DOT__run_test__2__value;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout = 0U;
    while (((~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)) 
            & VL_GTS_III(32, 0x12cU, vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout))) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             60);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout 
            = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout);
    }
    if (vlSelfRef.mini_soc_tb__DOT__done) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VL_WRITEF_NX("Input=%0# Count=%0# Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%x\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__2__value,
                     8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out),
                     1,vlSelfRef.mini_soc_tb__DOT__done,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__gps_en),
                     1,vlSelfRef.mini_soc_tb__DOT__wifi_en,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en),
                     1,vlSelfRef.mini_soc_tb__DOT__torch_en,
                     8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                             : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                     : 0U)))));
        if ((2U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__2__expected_destination))) {
            if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__2__expected_destination))) {
                if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                          | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                        | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en))) 
                                       | (0xd3U != 
                                          ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                            ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                            : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                    VL_WRITEF_NX("FAIL: TORCH selection for input %0#\n",0,
                                 8,__Vtask_mini_soc_tb__DOT__run_test__2__value);
                    vlSelfRef.mini_soc_tb__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
                }
            } else if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                             | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                            | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en))) 
                                           | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                          | (0xc2U 
                                             != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                VL_WRITEF_NX("FAIL: BLUETOOTH selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__2__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__2__expected_destination))) {
            if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                      | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en))) 
                                     | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                    | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                   | (0xb1U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                 : 
                                                ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                    : 0U))))))))) {
                VL_WRITEF_NX("FAIL: WIFI selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__2__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                        | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                       | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                      | (0xa0U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U))))))))) {
            VL_WRITEF_NX("FAIL: GPS selection for input %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__2__value);
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                         != (IData)(__Vtask_mini_soc_tb__DOT__run_test__2__value)))) {
            VL_WRITEF_NX("FAIL: Counter expected %0#, got %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__2__value,
                         8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out));
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
    } else {
        VL_WRITEF_NX("FAIL: Input=%0#, counter timeout\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__2__value);
        vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.mini_soc_tb__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_mini_soc_tb__DOT__run_test__3__expected_destination = 3U;
    __Vtask_mini_soc_tb__DOT__run_test__3__value = 3U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = __Vtask_mini_soc_tb__DOT__run_test__3__value;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout = 0U;
    while (((~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)) 
            & VL_GTS_III(32, 0x12cU, vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout))) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             60);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout 
            = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout);
    }
    if (vlSelfRef.mini_soc_tb__DOT__done) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VL_WRITEF_NX("Input=%0# Count=%0# Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%x\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__3__value,
                     8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out),
                     1,vlSelfRef.mini_soc_tb__DOT__done,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__gps_en),
                     1,vlSelfRef.mini_soc_tb__DOT__wifi_en,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en),
                     1,vlSelfRef.mini_soc_tb__DOT__torch_en,
                     8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                             : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                     : 0U)))));
        if ((2U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__3__expected_destination))) {
            if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__3__expected_destination))) {
                if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                          | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                        | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en))) 
                                       | (0xd3U != 
                                          ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                            ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                            : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                    VL_WRITEF_NX("FAIL: TORCH selection for input %0#\n",0,
                                 8,__Vtask_mini_soc_tb__DOT__run_test__3__value);
                    vlSelfRef.mini_soc_tb__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
                }
            } else if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                             | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                            | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en))) 
                                           | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                          | (0xc2U 
                                             != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                VL_WRITEF_NX("FAIL: BLUETOOTH selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__3__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__3__expected_destination))) {
            if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                      | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en))) 
                                     | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                    | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                   | (0xb1U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                 : 
                                                ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                    : 0U))))))))) {
                VL_WRITEF_NX("FAIL: WIFI selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__3__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                        | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                       | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                      | (0xa0U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U))))))))) {
            VL_WRITEF_NX("FAIL: GPS selection for input %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__3__value);
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                         != (IData)(__Vtask_mini_soc_tb__DOT__run_test__3__value)))) {
            VL_WRITEF_NX("FAIL: Counter expected %0#, got %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__3__value,
                         8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out));
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
    } else {
        VL_WRITEF_NX("FAIL: Input=%0#, counter timeout\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__3__value);
        vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.mini_soc_tb__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_mini_soc_tb__DOT__run_test__4__expected_destination = 2U;
    __Vtask_mini_soc_tb__DOT__run_test__4__value = 4U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = __Vtask_mini_soc_tb__DOT__run_test__4__value;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout = 0U;
    while (((~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)) 
            & VL_GTS_III(32, 0x12cU, vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout))) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             60);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout 
            = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout);
    }
    if (vlSelfRef.mini_soc_tb__DOT__done) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VL_WRITEF_NX("Input=%0# Count=%0# Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%x\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__4__value,
                     8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out),
                     1,vlSelfRef.mini_soc_tb__DOT__done,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__gps_en),
                     1,vlSelfRef.mini_soc_tb__DOT__wifi_en,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en),
                     1,vlSelfRef.mini_soc_tb__DOT__torch_en,
                     8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                             : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                     : 0U)))));
        if ((2U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__4__expected_destination))) {
            if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__4__expected_destination))) {
                if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                          | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                        | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en))) 
                                       | (0xd3U != 
                                          ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                            ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                            : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                    VL_WRITEF_NX("FAIL: TORCH selection for input %0#\n",0,
                                 8,__Vtask_mini_soc_tb__DOT__run_test__4__value);
                    vlSelfRef.mini_soc_tb__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
                }
            } else if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                             | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                            | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en))) 
                                           | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                          | (0xc2U 
                                             != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                VL_WRITEF_NX("FAIL: BLUETOOTH selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__4__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__4__expected_destination))) {
            if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                      | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en))) 
                                     | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                    | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                   | (0xb1U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                 : 
                                                ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                    : 0U))))))))) {
                VL_WRITEF_NX("FAIL: WIFI selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__4__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                        | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                       | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                      | (0xa0U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U))))))))) {
            VL_WRITEF_NX("FAIL: GPS selection for input %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__4__value);
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                         != (IData)(__Vtask_mini_soc_tb__DOT__run_test__4__value)))) {
            VL_WRITEF_NX("FAIL: Counter expected %0#, got %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__4__value,
                         8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out));
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
    } else {
        VL_WRITEF_NX("FAIL: Input=%0#, counter timeout\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__4__value);
        vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.mini_soc_tb__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_mini_soc_tb__DOT__run_test__5__expected_destination = 3U;
    __Vtask_mini_soc_tb__DOT__run_test__5__value = 5U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__user_input = __Vtask_mini_soc_tb__DOT__run_test__5__value;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.mini_soc_tb__DOT__start = 0U;
    vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout = 0U;
    while (((~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)) 
            & VL_GTS_III(32, 0x12cU, vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout))) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             60);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout 
            = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__run_test__Vstatic__timeout);
    }
    if (vlSelfRef.mini_soc_tb__DOT__done) {
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge mini_soc_tb.clk)", 
                                                             "mini_soc_tb.v", 
                                                             71);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        VL_WRITEF_NX("Input=%0# Count=%0# Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%x\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__5__value,
                     8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out),
                     1,vlSelfRef.mini_soc_tb__DOT__done,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__gps_en),
                     1,vlSelfRef.mini_soc_tb__DOT__wifi_en,
                     1,(IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en),
                     1,vlSelfRef.mini_soc_tb__DOT__torch_en,
                     8,((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                         ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                         : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                             ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                             : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                 : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                     : 0U)))));
        if ((2U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__5__expected_destination))) {
            if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__5__expected_destination))) {
                if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                          | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                        | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en))) 
                                       | (0xd3U != 
                                          ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                            ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                            : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                    VL_WRITEF_NX("FAIL: TORCH selection for input %0#\n",0,
                                 8,__Vtask_mini_soc_tb__DOT__run_test__5__value);
                    vlSelfRef.mini_soc_tb__DOT__errors 
                        = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
                }
            } else if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                             | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                            | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en))) 
                                           | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                          | (0xc2U 
                                             != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                     : 0U))))))))) {
                VL_WRITEF_NX("FAIL: BLUETOOTH selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__5__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if ((1U & (IData)(__Vtask_mini_soc_tb__DOT__run_test__5__expected_destination))) {
            if (VL_UNLIKELY((1U & (((((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en) 
                                      | (~ (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en))) 
                                     | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                    | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                   | (0xb1U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                 ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                 : 
                                                ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                  ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                  : 
                                                 ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                   ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                   : 
                                                  ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                    : 0U))))))))) {
                VL_WRITEF_NX("FAIL: WIFI selection for input %0#\n",0,
                             8,__Vtask_mini_soc_tb__DOT__run_test__5__value);
                vlSelfRef.mini_soc_tb__DOT__errors 
                    = ((IData)(1U) + vlSelfRef.mini_soc_tb__DOT__errors);
            }
        } else if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)) 
                                         | (IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)) 
                                        | (IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)) 
                                       | (IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)) 
                                      | (0xa0U != ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                                                    ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out)
                                                    : 
                                                   ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                                                     ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out)
                                                     : 
                                                    ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                                                      ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out)
                                                      : 
                                                     ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                                                       ? (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out)
                                                       : 0U))))))))) {
            VL_WRITEF_NX("FAIL: GPS selection for input %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__5__value);
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
                         != (IData)(__Vtask_mini_soc_tb__DOT__run_test__5__value)))) {
            VL_WRITEF_NX("FAIL: Counter expected %0#, got %0#\n",0,
                         8,__Vtask_mini_soc_tb__DOT__run_test__5__value,
                         8,(IData)(vlSelfRef.mini_soc_tb__DOT__count_out));
            vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                                  + vlSelfRef.mini_soc_tb__DOT__errors);
        }
    } else {
        VL_WRITEF_NX("FAIL: Input=%0#, counter timeout\n",0,
                     8,__Vtask_mini_soc_tb__DOT__run_test__5__value);
        vlSelfRef.mini_soc_tb__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.mini_soc_tb__DOT__errors);
    }
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hb778a4c5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge mini_soc_tb.clk)", 
                                                         "mini_soc_tb.v", 
                                                         136);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U == vlSelfRef.mini_soc_tb__DOT__errors)) {
        VL_WRITEF_NX("\nALL TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("\nTESTS FAILED: %0d errors\n",0,
                     32,vlSelfRef.mini_soc_tb__DOT__errors);
    }
    VL_FINISH_MT("mini_soc_tb.v", 173, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__1(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "mini_soc_tb.v", 
                                             37);
        vlSelfRef.mini_soc_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.mini_soc_tb__DOT__clk)));
    }
}

void Vmini_soc_tb___024root___act_comb__TOP__0(Vmini_soc_tb___024root* vlSelf);

void Vmini_soc_tb___024root___eval_act(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((6ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vmini_soc_tb___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vmini_soc_tb___024root___act_comb__TOP__0(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse 
        = ((~ (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_prev)) 
           & (IData)(vlSelfRef.mini_soc_tb__DOT__start));
}

void Vmini_soc_tb___024root___nba_sequent__TOP__0(Vmini_soc_tb___024root* vlSelf);

void Vmini_soc_tb___024root___eval_nba(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vmini_soc_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vmini_soc_tb___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vmini_soc_tb___024root___nba_sequent__TOP__0(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vdly__mini_soc_tb__DOT__count_out;
    __Vdly__mini_soc_tb__DOT__count_out = 0;
    CData/*0:0*/ __Vdly__mini_soc_tb__DOT__done;
    __Vdly__mini_soc_tb__DOT__done = 0;
    CData/*0:0*/ __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active;
    __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active = 0;
    CData/*0:0*/ __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent;
    __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent = 0;
    // Body
    __Vdly__mini_soc_tb__DOT__done = vlSelfRef.mini_soc_tb__DOT__done;
    __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active 
        = vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active;
    __Vdly__mini_soc_tb__DOT__count_out = vlSelfRef.mini_soc_tb__DOT__count_out;
    __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent 
        = vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent;
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_prev 
        = ((~ (IData)(vlSelfRef.mini_soc_tb__DOT__reset)) 
           & (IData)(vlSelfRef.mini_soc_tb__DOT__start));
    if (vlSelfRef.mini_soc_tb__DOT__reset) {
        __Vdly__mini_soc_tb__DOT__count_out = 0U;
        __Vdly__mini_soc_tb__DOT__done = 0U;
        __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active = 0U;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active 
            = __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active;
        vlSelfRef.mini_soc_tb__DOT__count_out = __Vdly__mini_soc_tb__DOT__count_out;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out = 0U;
    } else {
        if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse) {
            __Vdly__mini_soc_tb__DOT__count_out = 0U;
            __Vdly__mini_soc_tb__DOT__done = 0U;
            __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active = 1U;
        } else if (((IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active) 
                    & (~ (IData)(vlSelfRef.mini_soc_tb__DOT__done)))) {
            if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__reached) {
                __Vdly__mini_soc_tb__DOT__done = 1U;
                __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active = 0U;
            } else {
                __Vdly__mini_soc_tb__DOT__count_out 
                    = (0xffU & ((IData)(1U) + (IData)(vlSelfRef.mini_soc_tb__DOT__count_out)));
            }
        }
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active 
            = __Vdly__mini_soc_tb__DOT__dut__DOT__u_counter__DOT__active;
        vlSelfRef.mini_soc_tb__DOT__count_out = __Vdly__mini_soc_tb__DOT__count_out;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__gps_out 
            = ((IData)(vlSelfRef.mini_soc_tb__DOT__gps_en)
                ? 0xa0U : 0U);
    }
    if (((IData)(vlSelfRef.mini_soc_tb__DOT__reset) 
         | (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse))) {
        vlSelfRef.mini_soc_tb__DOT__gps_en = 0U;
    } else if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_valid) {
        vlSelfRef.mini_soc_tb__DOT__gps_en = (0U == (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data));
    }
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__wifi_out 
        = ((IData)(vlSelfRef.mini_soc_tb__DOT__reset)
            ? 0U : ((IData)(vlSelfRef.mini_soc_tb__DOT__wifi_en)
                     ? 0xb1U : 0U));
    if (((IData)(vlSelfRef.mini_soc_tb__DOT__reset) 
         | (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse))) {
        vlSelfRef.mini_soc_tb__DOT__wifi_en = 0U;
    } else if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_valid) {
        vlSelfRef.mini_soc_tb__DOT__wifi_en = (1U == (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data));
    }
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__bluetooth_out 
        = ((IData)(vlSelfRef.mini_soc_tb__DOT__reset)
            ? 0U : ((IData)(vlSelfRef.mini_soc_tb__DOT__bluetooth_en)
                     ? 0xc2U : 0U));
    if (((IData)(vlSelfRef.mini_soc_tb__DOT__reset) 
         | (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse))) {
        vlSelfRef.mini_soc_tb__DOT__bluetooth_en = 0U;
    } else if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_valid) {
        vlSelfRef.mini_soc_tb__DOT__bluetooth_en = 
            (2U == (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data));
    }
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__torch_out 
        = ((IData)(vlSelfRef.mini_soc_tb__DOT__reset)
            ? 0U : ((IData)(vlSelfRef.mini_soc_tb__DOT__torch_en)
                     ? 0xd3U : 0U));
    if (((IData)(vlSelfRef.mini_soc_tb__DOT__reset) 
         | (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse))) {
        vlSelfRef.mini_soc_tb__DOT__torch_en = 0U;
    } else if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_valid) {
        vlSelfRef.mini_soc_tb__DOT__torch_en = (3U 
                                                == (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data));
    }
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_valid 
        = ((1U & (~ (IData)(vlSelfRef.mini_soc_tb__DOT__reset))) 
           && (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__command_valid));
    if (vlSelfRef.mini_soc_tb__DOT__reset) {
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data = 0U;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__destination = 0U;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__command = 0U;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__command_valid = 0U;
        __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent = 0U;
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input = 0U;
    } else {
        if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__command_valid) {
            vlSelfRef.mini_soc_tb__DOT__dut__DOT__uart_rx_data 
                = vlSelfRef.mini_soc_tb__DOT__dut__DOT__command;
        }
        vlSelfRef.mini_soc_tb__DOT__dut__DOT__command_valid = 0U;
        if (vlSelfRef.mini_soc_tb__DOT__dut__DOT__start_pulse) {
            __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent = 0U;
            vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input 
                = vlSelfRef.mini_soc_tb__DOT__user_input;
        } else if (((IData)(vlSelfRef.mini_soc_tb__DOT__done) 
                    & (~ (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent)))) {
            if ((0U == (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input))) {
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__destination = 0U;
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__command = 0U;
            } else if ((1U == (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input))) {
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__destination = 1U;
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__command = 1U;
            } else if ((1U & (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input))) {
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__destination = 3U;
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__command = 3U;
            } else {
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__destination = 2U;
                vlSelfRef.mini_soc_tb__DOT__dut__DOT__command = 2U;
            }
            vlSelfRef.mini_soc_tb__DOT__dut__DOT__command_valid = 1U;
            __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent = 1U;
        }
    }
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent 
        = __Vdly__mini_soc_tb__DOT__dut__DOT__u_control__DOT__sent;
    vlSelfRef.mini_soc_tb__DOT__done = __Vdly__mini_soc_tb__DOT__done;
    vlSelfRef.mini_soc_tb__DOT__dut__DOT__reached = 
        ((IData)(vlSelfRef.mini_soc_tb__DOT__count_out) 
         >= (IData)(vlSelfRef.mini_soc_tb__DOT__dut__DOT__stored_input));
}

void Vmini_soc_tb___024root___timing_resume(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hb778a4c5__0.resume(
                                                   "@(negedge mini_soc_tb.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmini_soc_tb___024root___timing_commit(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hb778a4c5__0.commit(
                                                   "@(negedge mini_soc_tb.clk)");
    }
}

void Vmini_soc_tb___024root___eval_triggers__act(Vmini_soc_tb___024root* vlSelf);

bool Vmini_soc_tb___024root___eval_phase__act(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vmini_soc_tb___024root___eval_triggers__act(vlSelf);
    Vmini_soc_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vmini_soc_tb___024root___timing_resume(vlSelf);
        Vmini_soc_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vmini_soc_tb___024root___eval_phase__nba(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vmini_soc_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___dump_triggers__nba(Vmini_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmini_soc_tb___024root___dump_triggers__act(Vmini_soc_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vmini_soc_tb___024root___eval(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vmini_soc_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("mini_soc_tb.v", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vmini_soc_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("mini_soc_tb.v", 4, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vmini_soc_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vmini_soc_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vmini_soc_tb___024root___eval_debug_assertions(Vmini_soc_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vmini_soc_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmini_soc_tb___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
