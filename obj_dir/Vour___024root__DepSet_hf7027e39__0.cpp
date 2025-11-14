// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vour.h for the primary calling header

#include "Vour__pch.h"
#include "Vour__Syms.h"
#include "Vour___024root.h"

VL_INLINE_OPT VlCoroutine Vour___024root___eval_initial__TOP__Vtiming__2(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_initial__TOP__Vtiming__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ our__DOT____Vrepeat0;
    our__DOT____Vrepeat0 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile(std::string{"test.vcd"});
    vlSymsp->_traceDumpOpen();
    vlSelfRef.our__DOT__file_handle = VL_FOPEN_NN(std::string{"dump"}
                                                  , 
                                                  std::string{"r"});
    ;
    co_await vlSelfRef.__VtrigSched_hd79a1dd3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge our.clk)", 
                                                         "our.sv", 
                                                         67);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.our__DOT__addr = 0U;
    vlSelfRef.our__DOT__wr = 0U;
    vlSelfRef.our__DOT__rd = 0U;
    vlSelfRef.our__DOT__counter = 0U;
    while ((! (vlSelfRef.our__DOT__file_handle ? feof(VL_CVT_I_FP(vlSelfRef.our__DOT__file_handle)) : true))) {
        vlSelfRef.our__DOT__file_data = 0ULL;
        vlSelfRef.our__DOT__file_char = (0xffU & (vlSelfRef.our__DOT__file_handle ? fgetc(VL_CVT_I_FP(vlSelfRef.our__DOT__file_handle)) : -1));
        vlSelfRef.our__DOT__file_data = (0xffffffffffULL 
                                         & (VL_SHIFTL_QQI(40,40,32, vlSelfRef.our__DOT__file_data, 8U) 
                                            | (QData)((IData)(vlSelfRef.our__DOT__file_char))));
        vlSelfRef.our__DOT__unnamedblk1__DOT__i = 1U;
        vlSelfRef.our__DOT__file_char = (0xffU & (vlSelfRef.our__DOT__file_handle ? fgetc(VL_CVT_I_FP(vlSelfRef.our__DOT__file_handle)) : -1));
        vlSelfRef.our__DOT__file_data = (0xffffffffffULL 
                                         & (VL_SHIFTL_QQI(40,40,32, vlSelfRef.our__DOT__file_data, 8U) 
                                            | (QData)((IData)(vlSelfRef.our__DOT__file_char))));
        vlSelfRef.our__DOT__unnamedblk1__DOT__i = 2U;
        vlSelfRef.our__DOT__file_char = (0xffU & (vlSelfRef.our__DOT__file_handle ? fgetc(VL_CVT_I_FP(vlSelfRef.our__DOT__file_handle)) : -1));
        vlSelfRef.our__DOT__file_data = (0xffffffffffULL 
                                         & (VL_SHIFTL_QQI(40,40,32, vlSelfRef.our__DOT__file_data, 8U) 
                                            | (QData)((IData)(vlSelfRef.our__DOT__file_char))));
        vlSelfRef.our__DOT__unnamedblk1__DOT__i = 3U;
        vlSelfRef.our__DOT__file_char = (0xffU & (vlSelfRef.our__DOT__file_handle ? fgetc(VL_CVT_I_FP(vlSelfRef.our__DOT__file_handle)) : -1));
        vlSelfRef.our__DOT__file_data = (0xffffffffffULL 
                                         & (VL_SHIFTL_QQI(40,40,32, vlSelfRef.our__DOT__file_data, 8U) 
                                            | (QData)((IData)(vlSelfRef.our__DOT__file_char))));
        vlSelfRef.our__DOT__unnamedblk1__DOT__i = 4U;
        vlSelfRef.our__DOT__file_char = (0xffU & (vlSelfRef.our__DOT__file_handle ? fgetc(VL_CVT_I_FP(vlSelfRef.our__DOT__file_handle)) : -1));
        vlSelfRef.our__DOT__file_data = (0xffffffffffULL 
                                         & (VL_SHIFTL_QQI(40,40,32, vlSelfRef.our__DOT__file_data, 8U) 
                                            | (QData)((IData)(vlSelfRef.our__DOT__file_char))));
        vlSelfRef.our__DOT__unnamedblk1__DOT__i = 5U;
        vlSelfRef.our__DOT__counter = ((IData)(1U) 
                                       + vlSelfRef.our__DOT__counter);
        vlSelfRef.our__DOT__wr = 1U;
        vlSelfRef.our__DOT__data_in = vlSelfRef.our__DOT__file_data;
        co_await vlSelfRef.__VtrigSched_hd79a1dd3__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge our.clk)", 
                                                             "our.sv", 
                                                             82);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.our__DOT__addr = (0x7ffU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.our__DOT__addr)));
    }
    vlSelfRef.our__DOT__addr = 0U;
    vlSelfRef.our__DOT__wr = 0U;
    vlSelfRef.our__DOT__rd = 1U;
    our__DOT____Vrepeat0 = vlSelfRef.our__DOT__counter;
    while (VL_LTS_III(32, 0U, our__DOT____Vrepeat0)) {
        co_await vlSelfRef.__VtrigSched_hd79a1dd3__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge our.clk)", 
                                                             "our.sv", 
                                                             89);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.our__DOT__addr = (0x7ffU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.our__DOT__addr)));
        our__DOT____Vrepeat0 = (our__DOT____Vrepeat0 
                                - (IData)(1U));
    }
    vlSelfRef.our__DOT__unnamedblk2__DOT__i = 0U;
    {
        while (VL_GTS_III(32, 0x32U, vlSelfRef.our__DOT__unnamedblk2__DOT__i)) {
            co_await vlSelfRef.__VtrigSched_hd79a1dd3__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge our.clk)", 
                                                                 "our.sv", 
                                                                 94);
            vlSelfRef.__Vm_traceActivity[2U] = 1U;
            if ((((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                  <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp))) 
                 & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                    <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp))))) {
                goto __Vlabel1;
            }
            vlSelfRef.our__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + vlSelfRef.our__DOT__unnamedblk2__DOT__i);
        }
        __Vlabel1: ;
    }
    VL_FCLOSE_I(vlSelfRef.our__DOT__file_handle); VL_FINISH_MT("our.sv", 98, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__act(Vour___024root* vlSelf);
#endif  // VL_DEBUG

void Vour___024root___eval_triggers__act(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.our__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, (((IData)(vlSelfRef.our__DOT__clk) 
                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__clk__0))) 
                                       | ((~ (IData)(vlSelfRef.our__DOT__rst)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__rst__0))));
    vlSelfRef.__VactTriggered.set(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__clk__0 
        = vlSelfRef.our__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__rst__0 
        = vlSelfRef.our__DOT__rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vour___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vour___024root___nba_sequent__TOP__0(Vour___024root* vlSelf);
void Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0(Vour_storage_stack* vlSelf);
void Vour___024root___nba_sequent__TOP__1(Vour___024root* vlSelf);
void Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__1(Vour_storage_stack* vlSelf);
void Vour___024root___nba_sequent__TOP__2(Vour___024root* vlSelf);
void Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__2(Vour_storage_stack* vlSelf);
void Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__2(Vour_storage_stack* vlSelf);
void Vour___024root___nba_comb__TOP__0(Vour___024root* vlSelf);
void Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0(Vour_storage_stack* vlSelf);
void Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0(Vour_storage_stack* vlSelf);

void Vour___024root___eval_nba(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vour___024root___nba_sequent__TOP__0(vlSelf);
        Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1));
        Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2));
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vour___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__1((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2));
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__1((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1));
        Vour___024root___nba_sequent__TOP__2(vlSelf);
        Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__2((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1));
        Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__2((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2));
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vour___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
        Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1));
        Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0((&vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2));
    }
}

VL_INLINE_OPT void Vour___024root___nba_sequent__TOP__1(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___nba_sequent__TOP__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.our__DOT__rst) {
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end = 0U;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end = 0U;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff = 0ULL;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp = 0U;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp = 0U;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start = 0U;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start = 0U;
    } else {
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_next;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_next;
        if ((1U & ((IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U)) | (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff)))) {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff = 0ULL;
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff = 0ULL;
        } else {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff 
                = (((QData)((IData)((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2)));
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff 
                = (((QData)((IData)((- (IData)((vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2.__PVT__data
                                                [0U] 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2.__PVT__data
                                                [0U])));
        }
        if ((1U & ((IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U)) | (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff)))) {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff = 0ULL;
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff = 0ULL;
        } else {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff 
                = (((QData)((IData)((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1)));
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff 
                = (((QData)((IData)((- (IData)((vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1.__PVT__data
                                                [0U] 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1.__PVT__data
                                                [0U])));
        }
        if ((1U & ((IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U)) | (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff)))) {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff = 0ULL;
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff = 0ULL;
        } else {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff 
                = (((QData)((IData)((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2)));
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff 
                = (((QData)((IData)((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1)));
        }
        if ((1U & ((IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U)) | (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff)))) {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff = 0ULL;
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff = 0ULL;
        } else {
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff 
                = (((QData)((IData)((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e)));
            vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff 
                = (((QData)((IData)((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1 
                                                >> 0x1fU))))) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1)));
        }
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp_next;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp_next;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start_next;
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start_next;
    }
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff 
        = (1U & ((~ (IData)(vlSelfRef.our__DOT__rst)) 
                 & (IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff 
        = (1U & ((~ (IData)(vlSelfRef.our__DOT__rst)) 
                 & (IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff 
        = (1U & ((~ (IData)(vlSelfRef.our__DOT__rst)) 
                 & (IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff 
        = (1U & ((~ (IData)(vlSelfRef.our__DOT__rst)) 
                 & (IData)((vlSelfRef.our__DOT__data_out 
                            >> 0x26U))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z 
        = (((QData)((IData)((- (IData)((1U & (~ (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                 >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(((((- (IData)(
                                                      (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                       >> 0x1fU))) 
                                           << 0x1eU) 
                                          | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                             >> 2U)) 
                                         + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                             >> 0x1fU)
                                             ? 0x10000U
                                             : 0xffff0000U)))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z 
        = (((QData)((IData)((- (IData)((1U & (~ (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                 >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(((((- (IData)(
                                                      (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                       >> 0x1fU))) 
                                           << 0x1eU) 
                                          | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                             >> 2U)) 
                                         + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                             >> 0x1fU)
                                             ? 0x10000U
                                             : 0xffff0000U)))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
        = (((QData)((IData)((- (IData)((1U & (~ (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                 >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(((((- (IData)(
                                                      (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                       >> 0x1fU))) 
                                           << 0x1eU) 
                                          | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                             >> 2U)) 
                                         + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                             >> 0x1fU)
                                             ? 0x10000U
                                             : 0xffff0000U)))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
        = (((QData)((IData)((- (IData)((1U & (~ (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                 >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(((((- (IData)(
                                                      (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                       >> 0x1fU))) 
                                           << 0x1eU) 
                                          | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                             >> 2U)) 
                                         + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                             >> 0x1fU)
                                             ? 0x10000U
                                             : 0xffff0000U)))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff)
            ? 0U : (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0 
                            >> 0x10U)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff)
            ? 0U : (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0 
                            >> 0x10U)));
}
