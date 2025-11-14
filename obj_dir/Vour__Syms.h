// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VOUR__SYMS_H_
#define VERILATED_VOUR__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_vcd_c.h"

// INCLUDE MODEL CLASS

#include "Vour.h"

// INCLUDE MODULE CLASSES
#include "Vour___024root.h"
#include "Vour_storage_stack.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vour__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vour* const __Vm_modelp;
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedVcdC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vour___024root                 TOP;
    Vour_storage_stack             TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1;
    Vour_storage_stack             TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2;

    // CONSTRUCTORS
    Vour__Syms(VerilatedContext* contextp, const char* namep, Vour* modelp);
    ~Vour__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
