// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vour.h for the primary calling header

#include "Vour__pch.h"
#include "Vour__Syms.h"
#include "Vour_storage_stack.h"

void Vour_storage_stack___ctor_var_reset(Vour_storage_stack* vlSelf);

Vour_storage_stack::Vour_storage_stack(Vour__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vour_storage_stack___ctor_var_reset(this);
}

void Vour_storage_stack::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vour_storage_stack::~Vour_storage_stack() {
}
