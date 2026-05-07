// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNpc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VNpc__Syms.h"
#include "VNpc___024root.h"

void VNpc___024root___ctor_var_reset(VNpc___024root* vlSelf);

VNpc___024root::VNpc___024root(VNpc__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VNpc___024root___ctor_var_reset(this);
}

void VNpc___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VNpc___024root::~VNpc___024root() {
}
