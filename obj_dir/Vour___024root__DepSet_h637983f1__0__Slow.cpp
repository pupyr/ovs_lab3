// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vour.h for the primary calling header

#include "Vour__pch.h"
#include "Vour___024root.h"

VL_ATTR_COLD void Vour___024root___eval_static(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_static\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vour___024root___eval_final(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_final\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__stl(Vour___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vour___024root___eval_phase__stl(Vour___024root* vlSelf);

VL_ATTR_COLD void Vour___024root___eval_settle(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_settle\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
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
            Vour___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("our.sv", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vour___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__stl(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___dump_triggers__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vour___024root___stl_sequent__TOP__0(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___stl_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0;
    our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0 = 0;
    // Body
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1 
        = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data
        [vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end];
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2 
        = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data
        [vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end];
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_next 
        = (0x3fU & ((IData)((0x2200000000ULL == (0x2200000000ULL 
                                                 & vlSelfRef.our__DOT__data_out)))
                     ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp)
                     : ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end) 
                        + (IData)((0xa000000000ULL 
                                   == (0xa000000000ULL 
                                       & vlSelfRef.our__DOT__data_out))))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp_next 
        = ((IData)((0x2100000000ULL == (0x2100000000ULL 
                                        & vlSelfRef.our__DOT__data_out)))
            ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end)
            : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_next 
        = (0x3fU & ((IData)((0x1200000000ULL == (0x1200000000ULL 
                                                 & vlSelfRef.our__DOT__data_out)))
                     ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp)
                     : ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end) 
                        + (IData)((0x9000000000ULL 
                                   == (0x9000000000ULL 
                                       & vlSelfRef.our__DOT__data_out))))));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp_next 
        = ((IData)((0x1100000000ULL == (0x1100000000ULL 
                                        & vlSelfRef.our__DOT__data_out)))
            ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end)
            : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff) 
           + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1 
        = (IData)((0x8800000000ULL == (0x8800000000ULL 
                                       & vlSelfRef.our__DOT__data_out)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2 
        = (IData)((0x8400000000ULL == (0x8400000000ULL 
                                       & vlSelfRef.our__DOT__data_out)));
    our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0 
        = (1U & ((~ (IData)((vlSelfRef.our__DOT__data_out 
                             >> 0x27U))) & (~ (IData)(
                                                      (0ULL 
                                                       != 
                                                       (0x300000000ULL 
                                                        & vlSelfRef.our__DOT__data_out))))));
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
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff)
            ? 0U : (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0 
                            >> 0x10U)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff)
            ? 0U : (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0 
                            >> 0x10U)));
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
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1 
        = ((IData)(our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0) 
           & (IData)((vlSelfRef.our__DOT__data_out 
                      >> 0x25U)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2 
        = ((IData)(our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0) 
           & (IData)((vlSelfRef.our__DOT__data_out 
                      >> 0x24U)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1 
        = ((IData)(our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0) 
           & (IData)((vlSelfRef.our__DOT__data_out 
                      >> 0x23U)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2 
        = ((IData)(our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0) 
           & (IData)((vlSelfRef.our__DOT__data_out 
                      >> 0x22U)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr 
        = (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z 
           * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start_next 
        = (0x3fU & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                    + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start_next 
        = (0x3fU & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                    + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2)));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT____VdfgRegularize_hef8c4d0e_0_0 
        = ((1U & (IData)((vlSelfRef.our__DOT__data_out 
                          >> 0x26U))) ? (QData)((IData)(
                                                        ((1U 
                                                          & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                              >> 0x1fU)
                                                              ? 
                                                             (~ (IData)(
                                                                        (0x3fffU 
                                                                         == 
                                                                         (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                                          >> 0x12U))))
                                                              : 
                                                             (0U 
                                                              != 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                               >> 0x12U))))
                                                          ? 
                                                         ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                           >> 0x1fU)
                                                           ? 0xffff7fffU
                                                           : 0x8000U)
                                                          : 
                                                         ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                           >> 0x1fU)
                                                           ? 
                                                          ((IData)(0xffff7fffU) 
                                                           + (IData)(
                                                                     (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr 
                                                                      >> 0x11U)))
                                                           : 
                                                          ((IData)(0xffff7fffU) 
                                                           + 
                                                           ((IData)(0x10000U) 
                                                            - (IData)(
                                                                      (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr 
                                                                       >> 0x11U))))))))
            : (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff 
               + vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff)
            ? 0U : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT____VdfgRegularize_hef8c4d0e_0_0));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT____VdfgRegularize_hef8c4d0e_0_0 
        = ((1U & (IData)((vlSelfRef.our__DOT__data_out 
                          >> 0x26U))) ? (QData)((IData)(
                                                        ((1U 
                                                          & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                              >> 0x1fU)
                                                              ? 
                                                             (~ (IData)(
                                                                        (0x3fffU 
                                                                         == 
                                                                         (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                                          >> 0x12U))))
                                                              : 
                                                             (0U 
                                                              != 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                               >> 0x12U))))
                                                          ? 
                                                         ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                           >> 0x1fU)
                                                           ? 0xffff7fffU
                                                           : 0x8000U)
                                                          : 
                                                         ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                           >> 0x1fU)
                                                           ? 
                                                          ((IData)(0xffff7fffU) 
                                                           + (IData)(
                                                                     (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr 
                                                                      >> 0x11U)))
                                                           : 
                                                          ((IData)(0xffff7fffU) 
                                                           + 
                                                           ((IData)(0x10000U) 
                                                            - (IData)(
                                                                      (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr 
                                                                       >> 0x11U))))))))
            : (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff 
               + vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2 
        = ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff)
            ? 0U : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT____VdfgRegularize_hef8c4d0e_0_0));
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e 
        = ((1U & (IData)((vlSelfRef.our__DOT__data_out 
                          >> 0x26U))) ? 0U : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2);
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand 
        = ((IData)(((vlSelfRef.our__DOT__data_out >> 0x26U) 
                    & (0ULL != (0x3c00000000ULL & vlSelfRef.our__DOT__data_out))))
            ? vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2
            : (IData)(vlSelfRef.our__DOT__data_out));
}

VL_ATTR_COLD void Vour___024root___eval_triggers__stl(Vour___024root* vlSelf);
VL_ATTR_COLD void Vour___024root___eval_stl(Vour___024root* vlSelf);

VL_ATTR_COLD bool Vour___024root___eval_phase__stl(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_phase__stl\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vour___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vour___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__act(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___dump_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge our.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge our.clk or negedge our.rst)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__nba(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___dump_triggers__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge our.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge our.clk or negedge our.rst)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vour___024root____Vm_traceActivitySetAll(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root____Vm_traceActivitySetAll\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
}

VL_ATTR_COLD void Vour___024root___ctor_var_reset(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___ctor_var_reset\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->our__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__rd = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__wr = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__addr = VL_RAND_RESET_I(11);
    vlSelf->our__DOT__data_in = VL_RAND_RESET_Q(40);
    vlSelf->our__DOT__data_out = VL_RAND_RESET_Q(40);
    vlSelf->our__DOT__file_handle = 0;
    vlSelf->our__DOT__file_char = VL_RAND_RESET_I(8);
    vlSelf->our__DOT__file_data = VL_RAND_RESET_Q(40);
    vlSelf->our__DOT__counter = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->our__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1 = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2 = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1 = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2 = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1 = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2 = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1 = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2 = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1 = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2 = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1 = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2 = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__operand = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__answer = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start_next = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_next = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp_next = VL_RAND_RESET_I(6);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start_next = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_next = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp_next = VL_RAND_RESET_I(6);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0 = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0 = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT____VdfgRegularize_hef8c4d0e_0_0 = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff = VL_RAND_RESET_I(1);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT____VdfgRegularize_hef8c4d0e_0_0 = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z = VL_RAND_RESET_Q(64);
    vlSelf->our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->our__DOT__mem_i__DOT__data[__Vi0] = VL_RAND_RESET_Q(40);
    }
    vlSelf->__VdlyVal__our__DOT__mem_i__DOT__data__v0 = VL_RAND_RESET_Q(40);
    vlSelf->__VdlyDim0__our__DOT__mem_i__DOT__data__v0 = VL_RAND_RESET_I(11);
    vlSelf->__VdlySet__our__DOT__mem_i__DOT__data__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__our__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__our__DOT__rst__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
