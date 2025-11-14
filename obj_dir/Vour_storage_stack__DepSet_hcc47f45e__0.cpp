// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vour.h for the primary calling header

#include "Vour__pch.h"
#include "Vour__Syms.h"
#include "Vour_storage_stack.h"

VL_INLINE_OPT void Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__2(Vour_storage_stack* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1) {
        vlSelfRef.__PVT__data_next[0x3ffU] = vlSelfRef.__PVT__data
            [0x3ffU];
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 0U;
        while ((__Vilp1 <= 0x3fdU)) {
            vlSelfRef.__PVT__data_next[(__Vilp1 + (IData)(1U))] 
                = vlSelfRef.__PVT__data[__Vilp1];
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    } else if (vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1) {
        vlSelfRef.__PVT__data_next[0x3ffU] = 0U;
        IData/*31:0*/ __Vilp2;
        __Vilp2 = 1U;
        while ((__Vilp2 <= 0x3feU)) {
            vlSelfRef.__PVT__data_next[__Vilp2] = vlSelfRef.__PVT__data
                [(__Vilp2 + (IData)(1U))];
            __Vilp2 = ((IData)(1U) + __Vilp2);
        }
    } else {
        vlSelfRef.__PVT__data_next[0x3ffU] = vlSelfRef.__PVT__data
            [0x3ffU];
        IData/*31:0*/ __Vilp3;
        __Vilp3 = 1U;
        while ((__Vilp3 <= 0x3feU)) {
            vlSelfRef.__PVT__data_next[__Vilp3] = vlSelfRef.__PVT__data
                [__Vilp3];
            __Vilp3 = ((IData)(1U) + __Vilp3);
        }
    }
}

VL_INLINE_OPT void Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0(Vour_storage_stack* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__data_next[0U] = ((IData)(vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1)
                                       ? vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand
                                       : ((IData)(vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1)
                                           ? vlSelfRef.__PVT__data
                                          [1U] : vlSelfRef.__PVT__data
                                          [0U]));
}

VL_INLINE_OPT void Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__2(Vour_storage_stack* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vour_storage_stack___nba_sequent__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__2\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2) {
        vlSelfRef.__PVT__data_next[0x3ffU] = vlSelfRef.__PVT__data
            [0x3ffU];
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 0U;
        while ((__Vilp1 <= 0x3fdU)) {
            vlSelfRef.__PVT__data_next[(__Vilp1 + (IData)(1U))] 
                = vlSelfRef.__PVT__data[__Vilp1];
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    } else if (vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2) {
        vlSelfRef.__PVT__data_next[0x3ffU] = 0U;
        IData/*31:0*/ __Vilp2;
        __Vilp2 = 1U;
        while ((__Vilp2 <= 0x3feU)) {
            vlSelfRef.__PVT__data_next[__Vilp2] = vlSelfRef.__PVT__data
                [(__Vilp2 + (IData)(1U))];
            __Vilp2 = ((IData)(1U) + __Vilp2);
        }
    } else {
        vlSelfRef.__PVT__data_next[0x3ffU] = vlSelfRef.__PVT__data
            [0x3ffU];
        IData/*31:0*/ __Vilp3;
        __Vilp3 = 1U;
        while ((__Vilp3 <= 0x3feU)) {
            vlSelfRef.__PVT__data_next[__Vilp3] = vlSelfRef.__PVT__data
                [__Vilp3];
            __Vilp3 = ((IData)(1U) + __Vilp3);
        }
    }
}

VL_INLINE_OPT void Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0(Vour_storage_stack* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vour_storage_stack___nba_comb__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__data_next[0U] = ((IData)(vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2)
                                       ? vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand
                                       : ((IData)(vlSymsp->TOP.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2)
                                           ? vlSelfRef.__PVT__data
                                          [1U] : vlSelfRef.__PVT__data
                                          [0U]));
}
