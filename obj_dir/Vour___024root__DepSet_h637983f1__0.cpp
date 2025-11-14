// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vour.h for the primary calling header

#include "Vour__pch.h"
#include "Vour___024root.h"

VlCoroutine Vour___024root___eval_initial__TOP__Vtiming__0(Vour___024root* vlSelf);
VlCoroutine Vour___024root___eval_initial__TOP__Vtiming__1(Vour___024root* vlSelf);
VlCoroutine Vour___024root___eval_initial__TOP__Vtiming__2(Vour___024root* vlSelf);

void Vour___024root___eval_initial(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_initial\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vour___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vour___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vour___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__clk__0 
        = vlSelfRef.our__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__our__DOT__rst__0 
        = vlSelfRef.our__DOT__rst;
}

VL_INLINE_OPT VlCoroutine Vour___024root___eval_initial__TOP__Vtiming__0(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.our__DOT__clk = 0U;
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "our.sv", 
                                             17);
        vlSelfRef.our__DOT__clk = (1U & (~ (IData)(vlSelfRef.our__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vour___024root___eval_initial__TOP__Vtiming__1(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.our__DOT__rst = 1U;
    co_await vlSelfRef.__VdlySched.delay(0xaULL, nullptr, 
                                         "our.sv", 
                                         23);
    vlSelfRef.our__DOT__rst = 0U;
}

void Vour___024root___eval_act(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}

VL_INLINE_OPT void Vour___024root___nba_sequent__TOP__0(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___nba_sequent__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0;
    __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 = 0;
    CData/*5:0*/ __VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0;
    __VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 = 0;
    IData/*31:0*/ __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0;
    __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 = 0;
    CData/*5:0*/ __VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0;
    __VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 = 0;
    CData/*0:0*/ __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0;
    __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 = 0;
    CData/*0:0*/ __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0;
    __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 = 0;
    // Body
    vlSelfRef.__VdlySet__our__DOT__mem_i__DOT__data__v0 = 0U;
    __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 = 0U;
    __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 = 0U;
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__answer 
        = VL_ITOR_D_I(32, ((IData)(0x8001U) + vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                       <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp))) 
                      & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                         <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp)))) 
                     & (0U != vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1)))) {
        VL_WRITEF_NX("%f\n",0,64,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__answer 
                                  / 6.55360000000000000e+04));
    }
    if (vlSelfRef.our__DOT__wr) {
        vlSelfRef.__VdlyVal__our__DOT__mem_i__DOT__data__v0 
            = vlSelfRef.our__DOT__data_in;
        vlSelfRef.__VdlyDim0__our__DOT__mem_i__DOT__data__v0 
            = vlSelfRef.our__DOT__addr;
        vlSelfRef.__VdlySet__our__DOT__mem_i__DOT__data__v0 = 1U;
    }
    if (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2) {
        __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand;
        __VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start;
        __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0 = 1U;
    }
    if (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1) {
        __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand;
        __VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 
            = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start;
        __VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0 = 1U;
    }
    if (__VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0) {
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data[__VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0] 
            = __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data__v0;
    }
    if (__VdlySet__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0) {
        vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data[__VdlyDim0__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0] 
            = __VdlyVal__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data__v0;
    }
}

VL_INLINE_OPT void Vour___024root___nba_sequent__TOP__2(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___nba_sequent__TOP__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0;
    our__DOT__fetch_i__DOT__exec_top_i__DOT____VdfgRegularize_h34d0a6cd_0_0 = 0;
    // Body
    if (vlSelfRef.our__DOT__rd) {
        vlSelfRef.our__DOT__data_out = vlSelfRef.our__DOT__mem_i__DOT__data
            [vlSelfRef.our__DOT__addr];
    }
    if (vlSelfRef.__VdlySet__our__DOT__mem_i__DOT__data__v0) {
        vlSelfRef.our__DOT__mem_i__DOT__data[vlSelfRef.__VdlyDim0__our__DOT__mem_i__DOT__data__v0] 
            = vlSelfRef.__VdlyVal__our__DOT__mem_i__DOT__data__v0;
    }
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
}

VL_INLINE_OPT void Vour___024root___nba_comb__TOP__0(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___nba_comb__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2 
        = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data
        [vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end];
    vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1 
        = vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data
        [vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end];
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

void Vour___024root___timing_resume(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___timing_resume\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hd79a1dd3__0.resume(
                                                   "@(posedge our.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vour___024root___timing_commit(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___timing_commit\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hd79a1dd3__0.commit(
                                                   "@(posedge our.clk)");
    }
}

void Vour___024root___eval_triggers__act(Vour___024root* vlSelf);

bool Vour___024root___eval_phase__act(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_phase__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vour___024root___eval_triggers__act(vlSelf);
    Vour___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vour___024root___timing_resume(vlSelf);
        Vour___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vour___024root___eval_nba(Vour___024root* vlSelf);

bool Vour___024root___eval_phase__nba(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_phase__nba\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vour___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__nba(Vour___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vour___024root___dump_triggers__act(Vour___024root* vlSelf);
#endif  // VL_DEBUG

void Vour___024root___eval(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vour___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("our.sv", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vour___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("our.sv", 2, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vour___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vour___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vour___024root___eval_debug_assertions(Vour___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root___eval_debug_assertions\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
