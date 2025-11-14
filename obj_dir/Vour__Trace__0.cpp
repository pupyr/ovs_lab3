// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vour__Syms.h"


void Vour___024root__trace_chg_0_sub_0(Vour___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vour___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_chg_0\n"); );
    // Init
    Vour___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vour___024root*>(voidSelf);
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vour___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vour___024root__trace_chg_0_sub_0(Vour___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.our__DOT__rd));
        bufp->chgBit(oldp+1,(vlSelfRef.our__DOT__wr));
        bufp->chgSData(oldp+2,(vlSelfRef.our__DOT__addr),11);
        bufp->chgQData(oldp+3,(vlSelfRef.our__DOT__data_in),40);
        bufp->chgIData(oldp+5,(vlSelfRef.our__DOT__file_handle),32);
        bufp->chgCData(oldp+6,(vlSelfRef.our__DOT__file_char),8);
        bufp->chgQData(oldp+7,(vlSelfRef.our__DOT__file_data),40);
        bufp->chgIData(oldp+9,(vlSelfRef.our__DOT__counter),32);
        bufp->chgIData(oldp+10,(vlSelfRef.our__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+11,(vlSelfRef.our__DOT__unnamedblk2__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+12,((((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                                <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp))) 
                               & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                                  <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp))))));
        bufp->chgBit(oldp+13,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                               <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp)))));
        bufp->chgBit(oldp+14,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                               <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp)))));
        bufp->chgIData(oldp+15,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1),32);
        bufp->chgIData(oldp+16,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2),32);
        bufp->chgBit(oldp+17,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff));
        bufp->chgQData(oldp+18,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff),64);
        bufp->chgQData(oldp+20,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff),64);
        bufp->chgQData(oldp+22,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff)
                                  ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
        bufp->chgIData(oldp+24,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                         >> 0x1fU) ? 
                                        (~ (IData)(
                                                   (0x3fffU 
                                                    == 
                                                    (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                     >> 0x12U))))
                                         : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                   >> 0x12U))))
                                  ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                      >> 0x1fU) ? 0xffff7fffU
                                      : 0x8000U) : 
                                 ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                   >> 0x1fU) ? ((IData)(0xffff7fffU) 
                                                + (IData)(
                                                          ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                                            * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z) 
                                                           >> 0x11U)))
                                   : ((IData)(0xffff7fffU) 
                                      + ((IData)(0x10000U) 
                                         - (IData)(
                                                   ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                                     * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z) 
                                                    >> 0x11U))))))),32);
        bufp->chgIData(oldp+25,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x),32);
        bufp->chgBit(oldp+26,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                               >> 0x1fU)));
        bufp->chgBit(oldp+27,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                >> 0x12U))))));
        bufp->chgQData(oldp+28,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z),64);
        bufp->chgQData(oldp+30,((((QData)((IData)((- (IData)(
                                                             (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                              >> 0x1fU))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x)))),64);
        bufp->chgIData(oldp+32,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                               >> 0x1fU))) 
                                   << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                >> 2U)) 
                                 + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                     >> 0x1fU) ? 0x10000U
                                     : 0xffff0000U))),32);
        bufp->chgQData(oldp+33,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                 * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z)),64);
        bufp->chgQData(oldp+35,(VL_SHIFTR_QQI(64,64,32, 
                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                               * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z), 0x11U)),64);
        bufp->chgBit(oldp+37,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff));
        bufp->chgQData(oldp+38,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff),64);
        bufp->chgQData(oldp+40,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff),64);
        bufp->chgQData(oldp+42,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff)
                                  ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
        bufp->chgIData(oldp+44,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                         >> 0x1fU) ? 
                                        (~ (IData)(
                                                   (0x3fffU 
                                                    == 
                                                    (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                     >> 0x12U))))
                                         : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                   >> 0x12U))))
                                  ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                      >> 0x1fU) ? 0xffff7fffU
                                      : 0x8000U) : 
                                 ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                   >> 0x1fU) ? ((IData)(0xffff7fffU) 
                                                + (IData)(
                                                          ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                                            * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z) 
                                                           >> 0x11U)))
                                   : ((IData)(0xffff7fffU) 
                                      + ((IData)(0x10000U) 
                                         - (IData)(
                                                   ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                                     * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z) 
                                                    >> 0x11U))))))),32);
        bufp->chgIData(oldp+45,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x),32);
        bufp->chgBit(oldp+46,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                               >> 0x1fU)));
        bufp->chgBit(oldp+47,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                >> 0x12U))))));
        bufp->chgQData(oldp+48,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z),64);
        bufp->chgQData(oldp+50,((((QData)((IData)((- (IData)(
                                                             (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                              >> 0x1fU))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x)))),64);
        bufp->chgIData(oldp+52,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                               >> 0x1fU))) 
                                   << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                >> 2U)) 
                                 + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                     >> 0x1fU) ? 0x10000U
                                     : 0xffff0000U))),32);
        bufp->chgQData(oldp+53,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                 * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z)),64);
        bufp->chgQData(oldp+55,(VL_SHIFTR_QQI(64,64,32, 
                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                               * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z), 0x11U)),64);
        bufp->chgBit(oldp+57,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff));
        bufp->chgQData(oldp+58,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff),64);
        bufp->chgQData(oldp+60,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff),64);
        bufp->chgIData(oldp+62,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                         >> 0x1fU) ? 
                                        (~ (IData)(
                                                   (0x3fffU 
                                                    == 
                                                    (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                     >> 0x12U))))
                                         : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                   >> 0x12U))))
                                  ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                      >> 0x1fU) ? 0xffff7fffU
                                      : 0x8000U) : 
                                 ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                   >> 0x1fU) ? ((IData)(0xffff7fffU) 
                                                + (IData)(
                                                          (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr 
                                                           >> 0x11U)))
                                   : ((IData)(0xffff7fffU) 
                                      + ((IData)(0x10000U) 
                                         - (IData)(
                                                   (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr 
                                                    >> 0x11U))))))),32);
        bufp->chgIData(oldp+63,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x),32);
        bufp->chgBit(oldp+64,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                               >> 0x1fU)));
        bufp->chgBit(oldp+65,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                >> 0x12U))))));
        bufp->chgQData(oldp+66,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z),64);
        bufp->chgQData(oldp+68,((((QData)((IData)((- (IData)(
                                                             (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                              >> 0x1fU))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x)))),64);
        bufp->chgIData(oldp+70,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                               >> 0x1fU))) 
                                   << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                >> 2U)) 
                                 + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                     >> 0x1fU) ? 0x10000U
                                     : 0xffff0000U))),32);
        bufp->chgQData(oldp+71,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr),64);
        bufp->chgQData(oldp+73,(VL_SHIFTR_QQI(64,64,32, vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr, 0x11U)),64);
        bufp->chgBit(oldp+75,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff));
        bufp->chgQData(oldp+76,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff),64);
        bufp->chgQData(oldp+78,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff),64);
        bufp->chgIData(oldp+80,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                         >> 0x1fU) ? 
                                        (~ (IData)(
                                                   (0x3fffU 
                                                    == 
                                                    (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                     >> 0x12U))))
                                         : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                   >> 0x12U))))
                                  ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                      >> 0x1fU) ? 0xffff7fffU
                                      : 0x8000U) : 
                                 ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                   >> 0x1fU) ? ((IData)(0xffff7fffU) 
                                                + (IData)(
                                                          (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr 
                                                           >> 0x11U)))
                                   : ((IData)(0xffff7fffU) 
                                      + ((IData)(0x10000U) 
                                         - (IData)(
                                                   (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr 
                                                    >> 0x11U))))))),32);
        bufp->chgIData(oldp+81,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x),32);
        bufp->chgBit(oldp+82,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                               >> 0x1fU)));
        bufp->chgBit(oldp+83,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                >> 0x12U))))));
        bufp->chgQData(oldp+84,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z),64);
        bufp->chgQData(oldp+86,((((QData)((IData)((- (IData)(
                                                             (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                              >> 0x1fU))))) 
                                  << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x)))),64);
        bufp->chgIData(oldp+88,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                               >> 0x1fU))) 
                                   << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                >> 2U)) 
                                 + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                     >> 0x1fU) ? 0x10000U
                                     : 0xffff0000U))),32);
        bufp->chgQData(oldp+89,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr),64);
        bufp->chgQData(oldp+91,(VL_SHIFTR_QQI(64,64,32, vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr, 0x11U)),64);
        bufp->chgCData(oldp+93,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start),6);
        bufp->chgCData(oldp+94,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end),6);
        bufp->chgCData(oldp+95,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp),6);
        bufp->chgCData(oldp+96,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start),6);
        bufp->chgCData(oldp+97,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end),6);
        bufp->chgCData(oldp+98,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp),6);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [4U]))) {
        bufp->chgCData(oldp+99,((0x3fU & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                                          + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1)))),6);
        bufp->chgCData(oldp+100,((0x3fU & ((IData)(
                                                   (0x2200000000ULL 
                                                    == 
                                                    (0x2200000000ULL 
                                                     & vlSelfRef.our__DOT__data_out)))
                                            ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp)
                                            : ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end) 
                                               + (IData)(
                                                         (0xa000000000ULL 
                                                          == 
                                                          (0xa000000000ULL 
                                                           & vlSelfRef.our__DOT__data_out))))))),6);
        bufp->chgCData(oldp+101,(((IData)((0x2100000000ULL 
                                           == (0x2100000000ULL 
                                               & vlSelfRef.our__DOT__data_out)))
                                   ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end)
                                   : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp))),6);
        bufp->chgCData(oldp+102,((0x3fU & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                                           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2)))),6);
        bufp->chgCData(oldp+103,((0x3fU & ((IData)(
                                                   (0x1200000000ULL 
                                                    == 
                                                    (0x1200000000ULL 
                                                     & vlSelfRef.our__DOT__data_out)))
                                            ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp)
                                            : ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end) 
                                               + (IData)(
                                                         (0x9000000000ULL 
                                                          == 
                                                          (0x9000000000ULL 
                                                           & vlSelfRef.our__DOT__data_out))))))),6);
        bufp->chgCData(oldp+104,(((IData)((0x1100000000ULL 
                                           == (0x1100000000ULL 
                                               & vlSelfRef.our__DOT__data_out)))
                                   ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end)
                                   : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp))),6);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgQData(oldp+105,(vlSelfRef.our__DOT__data_out),40);
        bufp->chgBit(oldp+107,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x27U)))));
        bufp->chgBit(oldp+108,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x26U)))));
        bufp->chgBit(oldp+109,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x25U)))));
        bufp->chgBit(oldp+110,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x24U)))));
        bufp->chgBit(oldp+111,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x23U)))));
        bufp->chgBit(oldp+112,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x22U)))));
        bufp->chgBit(oldp+113,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x21U)))));
        bufp->chgBit(oldp+114,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                              >> 0x20U)))));
        bufp->chgIData(oldp+115,((IData)(vlSelfRef.our__DOT__data_out)),32);
        bufp->chgBit(oldp+116,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1));
        bufp->chgBit(oldp+117,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2));
        bufp->chgBit(oldp+118,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1));
        bufp->chgBit(oldp+119,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2));
        bufp->chgBit(oldp+120,((IData)((0xa000000000ULL 
                                        == (0xa000000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))));
        bufp->chgBit(oldp+121,((IData)((0x9000000000ULL 
                                        == (0x9000000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))));
        bufp->chgBit(oldp+122,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1));
        bufp->chgBit(oldp+123,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2));
        bufp->chgBit(oldp+124,((IData)((0x2200000000ULL 
                                        == (0x2200000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))));
        bufp->chgBit(oldp+125,((IData)((0x1200000000ULL 
                                        == (0x1200000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))));
        bufp->chgBit(oldp+126,((IData)((0x2100000000ULL 
                                        == (0x2100000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))));
        bufp->chgBit(oldp+127,((IData)((0x1100000000ULL 
                                        == (0x1100000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))));
        bufp->chgIData(oldp+128,(vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1.__PVT__data
                                 [0U]),32);
        bufp->chgIData(oldp+129,(vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2.__PVT__data
                                 [0U]),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[5U])) {
        bufp->chgIData(oldp+130,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1),32);
        bufp->chgIData(oldp+131,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2),32);
        bufp->chgIData(oldp+132,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1),32);
        bufp->chgIData(oldp+133,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2),32);
        bufp->chgIData(oldp+134,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e),32);
        bufp->chgIData(oldp+135,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand),32);
    }
    bufp->chgBit(oldp+136,(vlSelfRef.our__DOT__clk));
    bufp->chgBit(oldp+137,(vlSelfRef.our__DOT__rst));
    bufp->chgDouble(oldp+138,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__answer));
    bufp->chgQData(oldp+140,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff)
                               ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
    bufp->chgQData(oldp+142,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff)
                               ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
}

void Vour___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_cleanup\n"); );
    // Init
    Vour___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vour___024root*>(voidSelf);
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
