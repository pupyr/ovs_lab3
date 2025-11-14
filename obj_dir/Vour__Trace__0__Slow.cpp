// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vour__Syms.h"


VL_ATTR_COLD void Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0(Vour___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0(Vour___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vour___024root__trace_init_sub__TOP__0(Vour___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_init_sub__TOP__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("our", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+145,0,"CHAR_PART",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declQuad(c+4,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+106,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+13,0,"computation_end",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"file_handle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+7,0,"file_char",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+8,0,"file_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBus(c+10,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("fetch_i", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+106,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declBit(c+13,0,"computation_end",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"o1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+111,0,"o2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+113,0,"w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+115,0,"next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("exec_top_i", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"r",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"e",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"o1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+111,0,"o2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"w1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+113,0,"w2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+115,0,"next",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+13,0,"computation_end",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"push_o1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"push_o2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"push_w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"push_w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"pop_o1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"pop_o2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"pop_w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"pop_w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"emp_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"emp_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"reset_o1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"reset_o2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"next_o1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"next_o2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+131,0,"data_out_o1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+132,0,"data_out_o2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+129,0,"data_out_w1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+130,0,"data_out_w2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"data_out_m1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"data_out_m2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"data_out_s1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+134,0,"data_out_s2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+135,0,"data_out_s2_e",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"operand",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declDouble(c+139,0,"answer",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE, false,-1);
    tracep->pushPrefix("storage_stack_i1", VerilatedTracePrefixType::SCOPE_MODULE);
    Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("storage_stack_i2", VerilatedTracePrefixType::SCOPE_MODULE);
    Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("module_pe_mul1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"e",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+131,0,"op1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+129,0,"op2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"res",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+18,0,"e_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+19,0,"op1_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+21,0,"op2_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+23,0,"res_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+25,0,"sigm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sig", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+26,0,"x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"MT4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+150,0,"HALF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+151,0,"HALF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+152,0,"HALF_NEG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+27,0,"neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+28,0,"more_then_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+29,0,"z",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+31,0,"x_signed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+33,0,"x_func",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+34,0,"z_sqr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+36,0,"z_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("module_pe_mul2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"e",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"op1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+130,0,"op2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"res",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+38,0,"e_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+39,0,"op1_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+41,0,"op2_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+43,0,"res_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+45,0,"sigm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,0,"x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sig", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+46,0,"x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"MT4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+150,0,"HALF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+151,0,"HALF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+152,0,"HALF_NEG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+47,0,"neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"more_then_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+49,0,"z",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+51,0,"x_signed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+53,0,"x_func",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+54,0,"z_sqr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+56,0,"z_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("module_pe_sum1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"e",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+16,0,"op1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"op2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+133,0,"res",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+58,0,"e_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+59,0,"op1_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+61,0,"op2_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+141,0,"res_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+63,0,"sigm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+64,0,"x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sig", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+64,0,"x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"MT4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+150,0,"HALF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+151,0,"HALF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+152,0,"HALF_NEG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+65,0,"neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"more_then_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+67,0,"z",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+69,0,"x_signed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+71,0,"x_func",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+72,0,"z_sqr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+74,0,"z_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("module_pe_sum2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+153,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+109,0,"e",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+133,0,"op1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+135,0,"op2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+134,0,"res",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+76,0,"e_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+77,0,"op1_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+79,0,"op2_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+143,0,"res_ff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+81,0,"sigm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("sig", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+82,0,"x",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+81,0,"y",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"MT4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"DOUBLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"SINGLE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+150,0,"HALF_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+151,0,"HALF",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+152,0,"HALF_NEG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+83,0,"neg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+84,0,"more_then_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+85,0,"z",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+87,0,"x_signed",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+89,0,"x_func",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+90,0,"z_sqr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+92,0,"z_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("storage_queue_i1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+117,0,"push",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"pop",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+127,0,"next",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+131,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+14,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+94,0,"addr_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+95,0,"addr_end",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+96,0,"addr_end_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+100,0,"addr_start_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+101,0,"addr_end_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+102,0,"addr_end_tmp_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->popPrefix();
    tracep->pushPrefix("storage_queue_i2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"push",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"pop",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+128,0,"next",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+132,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+15,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+97,0,"addr_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+98,0,"addr_end",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+99,0,"addr_end_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+103,0,"addr_start_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+104,0,"addr_end_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+105,0,"addr_end_tmp_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("mem_i", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declQuad(c+4,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->declQuad(c+106,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 39,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+11,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0(Vour___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+119,0,"push",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"pop",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+129,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0(Vour___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_init_sub__TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2__0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+137,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"push",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"pop",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+130,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vour___024root__trace_init_top(Vour___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_init_top\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vour___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vour___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vour___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vour___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vour___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vour___024root__trace_register(Vour___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_register\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vour___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vour___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vour___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vour___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vour___024root__trace_const_0_sub_0(Vour___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vour___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_const_0\n"); );
    // Init
    Vour___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vour___024root*>(voidSelf);
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vour___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vour___024root__trace_const_0_sub_0(Vour___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_const_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+145,(5U),32);
    bufp->fullBit(oldp+146,(1U));
    bufp->fullIData(oldp+147,(0x40U),32);
    bufp->fullIData(oldp+148,(0x20U),32);
    bufp->fullIData(oldp+149,(0x12U),32);
    bufp->fullIData(oldp+150,(0x10U),32);
    bufp->fullIData(oldp+151,(0x8000U),32);
    bufp->fullIData(oldp+152,(0xffff7fffU),32);
    bufp->fullBit(oldp+153,(0U));
}

VL_ATTR_COLD void Vour___024root__trace_full_0_sub_0(Vour___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vour___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_full_0\n"); );
    // Init
    Vour___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vour___024root*>(voidSelf);
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vour___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vour___024root__trace_full_0_sub_0(Vour___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vour__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vour___024root__trace_full_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.our__DOT__rd));
    bufp->fullBit(oldp+2,(vlSelfRef.our__DOT__wr));
    bufp->fullSData(oldp+3,(vlSelfRef.our__DOT__addr),11);
    bufp->fullQData(oldp+4,(vlSelfRef.our__DOT__data_in),40);
    bufp->fullIData(oldp+6,(vlSelfRef.our__DOT__file_handle),32);
    bufp->fullCData(oldp+7,(vlSelfRef.our__DOT__file_char),8);
    bufp->fullQData(oldp+8,(vlSelfRef.our__DOT__file_data),40);
    bufp->fullIData(oldp+10,(vlSelfRef.our__DOT__counter),32);
    bufp->fullIData(oldp+11,(vlSelfRef.our__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+12,(vlSelfRef.our__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+13,((((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                             <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp))) 
                            & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                               <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp))))));
    bufp->fullBit(oldp+14,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                            <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp)))));
    bufp->fullBit(oldp+15,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                            <= ((IData)(3U) + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp)))));
    bufp->fullIData(oldp+16,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m1),32);
    bufp->fullIData(oldp+17,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_m2),32);
    bufp->fullBit(oldp+18,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff));
    bufp->fullQData(oldp+19,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op1_ff),64);
    bufp->fullQData(oldp+21,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__op2_ff),64);
    bufp->fullQData(oldp+23,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__e_ff)
                               ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
    bufp->fullIData(oldp+25,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                >> 0x12U))))
                               ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                   >> 0x1fU) ? 0xffff7fffU
                                   : 0x8000U) : ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((IData)(0xffff7fffU) 
                                                  + (IData)(
                                                            ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                                              * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z) 
                                                             >> 0x11U)))
                                                  : 
                                                 ((IData)(0xffff7fffU) 
                                                  + 
                                                  ((IData)(0x10000U) 
                                                   - (IData)(
                                                             ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                                               * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z) 
                                                              >> 0x11U))))))),32);
    bufp->fullIData(oldp+26,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x),32);
    bufp->fullBit(oldp+27,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                            >> 0x1fU)));
    bufp->fullBit(oldp+28,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                   >> 0x1fU) ? (~ (IData)(
                                                          (0x3fffU 
                                                           == 
                                                           (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                            >> 0x12U))))
                                   : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                             >> 0x12U))))));
    bufp->fullQData(oldp+29,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z),64);
    bufp->fullQData(oldp+31,((((QData)((IData)((- (IData)(
                                                          (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                                           >> 0x1fU))))) 
                               << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x)))),64);
    bufp->fullIData(oldp+33,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                            >> 0x1fU))) 
                                << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                             >> 2U)) 
                              + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__x 
                                  >> 0x1fU) ? 0x10000U
                                  : 0xffff0000U))),32);
    bufp->fullQData(oldp+34,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                              * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z)),64);
    bufp->fullQData(oldp+36,(VL_SHIFTR_QQI(64,64,32, 
                                           (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z 
                                            * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul1__DOT__sig__DOT__z), 0x11U)),64);
    bufp->fullBit(oldp+38,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff));
    bufp->fullQData(oldp+39,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op1_ff),64);
    bufp->fullQData(oldp+41,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__op2_ff),64);
    bufp->fullQData(oldp+43,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__e_ff)
                               ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
    bufp->fullIData(oldp+45,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                >> 0x12U))))
                               ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                   >> 0x1fU) ? 0xffff7fffU
                                   : 0x8000U) : ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((IData)(0xffff7fffU) 
                                                  + (IData)(
                                                            ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                                              * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z) 
                                                             >> 0x11U)))
                                                  : 
                                                 ((IData)(0xffff7fffU) 
                                                  + 
                                                  ((IData)(0x10000U) 
                                                   - (IData)(
                                                             ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                                               * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z) 
                                                              >> 0x11U))))))),32);
    bufp->fullIData(oldp+46,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x),32);
    bufp->fullBit(oldp+47,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                            >> 0x1fU)));
    bufp->fullBit(oldp+48,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                   >> 0x1fU) ? (~ (IData)(
                                                          (0x3fffU 
                                                           == 
                                                           (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                            >> 0x12U))))
                                   : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                             >> 0x12U))))));
    bufp->fullQData(oldp+49,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z),64);
    bufp->fullQData(oldp+51,((((QData)((IData)((- (IData)(
                                                          (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                                           >> 0x1fU))))) 
                               << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x)))),64);
    bufp->fullIData(oldp+53,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                            >> 0x1fU))) 
                                << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                             >> 2U)) 
                              + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__x 
                                  >> 0x1fU) ? 0x10000U
                                  : 0xffff0000U))),32);
    bufp->fullQData(oldp+54,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                              * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z)),64);
    bufp->fullQData(oldp+56,(VL_SHIFTR_QQI(64,64,32, 
                                           (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z 
                                            * vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_mul2__DOT__sig__DOT__z), 0x11U)),64);
    bufp->fullBit(oldp+58,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff));
    bufp->fullQData(oldp+59,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op1_ff),64);
    bufp->fullQData(oldp+61,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__op2_ff),64);
    bufp->fullIData(oldp+63,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                >> 0x12U))))
                               ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                   >> 0x1fU) ? 0xffff7fffU
                                   : 0x8000U) : ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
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
                                                              >> 0x11U))))))),32);
    bufp->fullIData(oldp+64,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x),32);
    bufp->fullBit(oldp+65,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                            >> 0x1fU)));
    bufp->fullBit(oldp+66,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                   >> 0x1fU) ? (~ (IData)(
                                                          (0x3fffU 
                                                           == 
                                                           (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                            >> 0x12U))))
                                   : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                             >> 0x12U))))));
    bufp->fullQData(oldp+67,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z),64);
    bufp->fullQData(oldp+69,((((QData)((IData)((- (IData)(
                                                          (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                                           >> 0x1fU))))) 
                               << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x)))),64);
    bufp->fullIData(oldp+71,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                            >> 0x1fU))) 
                                << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                             >> 2U)) 
                              + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__x 
                                  >> 0x1fU) ? 0x10000U
                                  : 0xffff0000U))),32);
    bufp->fullQData(oldp+72,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr),64);
    bufp->fullQData(oldp+74,(VL_SHIFTR_QQI(64,64,32, vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__sig__DOT__z_sqr, 0x11U)),64);
    bufp->fullBit(oldp+76,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff));
    bufp->fullQData(oldp+77,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op1_ff),64);
    bufp->fullQData(oldp+79,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__op2_ff),64);
    bufp->fullIData(oldp+81,(((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                      >> 0x1fU) ? (~ (IData)(
                                                             (0x3fffU 
                                                              == 
                                                              (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                               >> 0x12U))))
                                      : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                >> 0x12U))))
                               ? ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                   >> 0x1fU) ? 0xffff7fffU
                                   : 0x8000U) : ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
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
                                                              >> 0x11U))))))),32);
    bufp->fullIData(oldp+82,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x),32);
    bufp->fullBit(oldp+83,((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                            >> 0x1fU)));
    bufp->fullBit(oldp+84,((1U & ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                   >> 0x1fU) ? (~ (IData)(
                                                          (0x3fffU 
                                                           == 
                                                           (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                            >> 0x12U))))
                                   : (0U != (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                             >> 0x12U))))));
    bufp->fullQData(oldp+85,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z),64);
    bufp->fullQData(oldp+87,((((QData)((IData)((- (IData)(
                                                          (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                                           >> 0x1fU))))) 
                               << 0x20U) | (QData)((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x)))),64);
    bufp->fullIData(oldp+89,(((((- (IData)((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                            >> 0x1fU))) 
                                << 0x1eU) | (vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                             >> 2U)) 
                              + ((vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__x 
                                  >> 0x1fU) ? 0x10000U
                                  : 0xffff0000U))),32);
    bufp->fullQData(oldp+90,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr),64);
    bufp->fullQData(oldp+92,(VL_SHIFTR_QQI(64,64,32, vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__sig__DOT__z_sqr, 0x11U)),64);
    bufp->fullCData(oldp+94,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start),6);
    bufp->fullCData(oldp+95,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end),6);
    bufp->fullCData(oldp+96,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp),6);
    bufp->fullCData(oldp+97,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start),6);
    bufp->fullCData(oldp+98,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end),6);
    bufp->fullCData(oldp+99,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp),6);
    bufp->fullCData(oldp+100,((0x3fU & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_start) 
                                        + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1)))),6);
    bufp->fullCData(oldp+101,((0x3fU & ((IData)((0x2200000000ULL 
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
    bufp->fullCData(oldp+102,(((IData)((0x2100000000ULL 
                                        == (0x2100000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))
                                ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end)
                                : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i1__DOT__addr_end_tmp))),6);
    bufp->fullCData(oldp+103,((0x3fU & ((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_start) 
                                        + (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2)))),6);
    bufp->fullCData(oldp+104,((0x3fU & ((IData)((0x1200000000ULL 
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
    bufp->fullCData(oldp+105,(((IData)((0x1100000000ULL 
                                        == (0x1100000000ULL 
                                            & vlSelfRef.our__DOT__data_out)))
                                ? (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end)
                                : (IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_queue_i2__DOT__addr_end_tmp))),6);
    bufp->fullQData(oldp+106,(vlSelfRef.our__DOT__data_out),40);
    bufp->fullBit(oldp+108,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x27U)))));
    bufp->fullBit(oldp+109,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x26U)))));
    bufp->fullBit(oldp+110,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x25U)))));
    bufp->fullBit(oldp+111,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x24U)))));
    bufp->fullBit(oldp+112,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x23U)))));
    bufp->fullBit(oldp+113,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x22U)))));
    bufp->fullBit(oldp+114,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x21U)))));
    bufp->fullBit(oldp+115,((1U & (IData)((vlSelfRef.our__DOT__data_out 
                                           >> 0x20U)))));
    bufp->fullIData(oldp+116,((IData)(vlSelfRef.our__DOT__data_out)),32);
    bufp->fullBit(oldp+117,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o1));
    bufp->fullBit(oldp+118,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_o2));
    bufp->fullBit(oldp+119,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w1));
    bufp->fullBit(oldp+120,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__push_w2));
    bufp->fullBit(oldp+121,((IData)((0xa000000000ULL 
                                     == (0xa000000000ULL 
                                         & vlSelfRef.our__DOT__data_out)))));
    bufp->fullBit(oldp+122,((IData)((0x9000000000ULL 
                                     == (0x9000000000ULL 
                                         & vlSelfRef.our__DOT__data_out)))));
    bufp->fullBit(oldp+123,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w1));
    bufp->fullBit(oldp+124,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__pop_w2));
    bufp->fullBit(oldp+125,((IData)((0x2200000000ULL 
                                     == (0x2200000000ULL 
                                         & vlSelfRef.our__DOT__data_out)))));
    bufp->fullBit(oldp+126,((IData)((0x1200000000ULL 
                                     == (0x1200000000ULL 
                                         & vlSelfRef.our__DOT__data_out)))));
    bufp->fullBit(oldp+127,((IData)((0x2100000000ULL 
                                     == (0x2100000000ULL 
                                         & vlSelfRef.our__DOT__data_out)))));
    bufp->fullBit(oldp+128,((IData)((0x1100000000ULL 
                                     == (0x1100000000ULL 
                                         & vlSelfRef.our__DOT__data_out)))));
    bufp->fullIData(oldp+129,(vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i1.__PVT__data
                              [0U]),32);
    bufp->fullIData(oldp+130,(vlSymsp->TOP__our__DOT__fetch_i__DOT__exec_top_i__DOT__storage_stack_i2.__PVT__data
                              [0U]),32);
    bufp->fullIData(oldp+131,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o1),32);
    bufp->fullIData(oldp+132,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_o2),32);
    bufp->fullIData(oldp+133,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s1),32);
    bufp->fullIData(oldp+134,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2),32);
    bufp->fullIData(oldp+135,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__data_out_s2_e),32);
    bufp->fullIData(oldp+136,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__operand),32);
    bufp->fullBit(oldp+137,(vlSelfRef.our__DOT__clk));
    bufp->fullBit(oldp+138,(vlSelfRef.our__DOT__rst));
    bufp->fullDouble(oldp+139,(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__answer));
    bufp->fullQData(oldp+141,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT__e_ff)
                                ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum1__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
    bufp->fullQData(oldp+143,(((IData)(vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT__e_ff)
                                ? 0ULL : vlSelfRef.our__DOT__fetch_i__DOT__exec_top_i__DOT__module_pe_sum2__DOT____VdfgRegularize_hef8c4d0e_0_0)),64);
}
