// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vour.h for the primary calling header

#ifndef VERILATED_VOUR___024ROOT_H_
#define VERILATED_VOUR___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vour_storage_stack;


class Vour__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vour___024root final : public VerilatedModule {
  public:
    // CELLS
    Vour_storage_stack* __PVT__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1;
    Vour_storage_stack* __PVT__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ our__DOT__clk;
        CData/*0:0*/ our__DOT__rst;
        CData/*0:0*/ our__DOT__rd;
        CData/*0:0*/ our__DOT__wr;
        CData/*7:0*/ our__DOT__file_char;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start_next;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_next;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp_next;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start_next;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_next;
        CData/*5:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp_next;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff;
        CData/*0:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff;
        CData/*0:0*/ __VdlySet__our__DOT__mem_i__DOT__data__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__our__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__our__DOT__rst__0;
        CData/*0:0*/ __VactContinue;
        SData/*10:0*/ our__DOT__addr;
        SData/*10:0*/ __VdlyDim0__our__DOT__mem_i__DOT__data__v0;
        IData/*31:0*/ our__DOT__file_handle;
        IData/*31:0*/ our__DOT__counter;
        IData/*31:0*/ our__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ our__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__operand;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x;
        IData/*31:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x;
        IData/*31:0*/ __VactIterCount;
        QData/*39:0*/ our__DOT__data_in;
        QData/*39:0*/ our__DOT__data_out;
        QData/*39:0*/ our__DOT__file_data;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff;
    };
    struct {
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT____VdfgRegularize_hef8c4d0e_0_0;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT____VdfgRegularize_hef8c4d0e_0_0;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z;
        QData/*63:0*/ our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr;
        QData/*39:0*/ __VdlyVal__our__DOT__mem_i__DOT__data__v0;
        VlUnpacked<IData/*31:0*/, 64> our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__data;
        VlUnpacked<IData/*31:0*/, 64> our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__data;
        VlUnpacked<QData/*39:0*/, 2048> our__DOT__mem_i__DOT__data;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    double our__DOT__fetch_i__DOT__exec_top_i__DOT__answer;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hd79a1dd3__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vour__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vour___024root(Vour__Syms* symsp, const char* v__name);
    ~Vour___024root();
    VL_UNCOPYABLE(Vour___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
