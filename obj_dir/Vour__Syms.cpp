// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vour__pch.h"
#include "Vour.h"
#include "Vour___024root.h"
#include "Vour_storage_stack.h"

// FUNCTIONS
Vour__Syms::~Vour__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vour__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vour__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vour__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vour__Syms::Vour__Syms(VerilatedContext* contextp, const char* namep, Vour* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1{this, Verilated::catName(namep, "our.fetch_i.exec_top_i.storage_stack_i1")}
    , TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2{this, Verilated::catName(namep, "our.fetch_i.exec_top_i.storage_stack_i2")}
{
        // Check resources
        Verilated::stackCheck(82);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-9);
    // Setup each module's pointers to their submodules
    TOP.__PVT__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1 = &TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1;
    TOP.__PVT__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2 = &TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1.__Vconfigure(true);
    TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2.__Vconfigure(false);
}
