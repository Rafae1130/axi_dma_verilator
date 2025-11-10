// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb___024root.h"

VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__0(Vtb___024root* vlSelf);

void Vtb___024root___eval_initial(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vtb___024root___eval_initial__TOP__Vtiming__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VtrigSched_hd007e342__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge rst)", 
                                                         "tb.v", 
                                                         216);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h6303517e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge clk)", 
                                                         "tb.v", 
                                                         217);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb__DOT__s_axis_read_desc_addr = 0x10U;
    vlSelfRef.tb__DOT__s_axis_read_desc_len = 0x40U;
    vlSelfRef.tb__DOT__s_axis_read_desc_tag = 0xaaU;
    vlSelfRef.tb__DOT__s_axis_read_desc_id = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_dest = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_user = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_valid = 1U;
    co_await vlSelfRef.__VtrigSched_h6303517e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge clk)", 
                                                         "tb.v", 
                                                         227);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb__DOT__s_axis_read_desc_valid = 0U;
    while ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg)))) {
        co_await vlSelfRef.__VtrigSched_hfd607e03__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( tb.dut.m_axis_read_desc_status_valid_reg)", 
                                                             "tb.v", 
                                                             231);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("Descriptor completed: tag=0x%0x err=0x%0x\n",0,
                 8,vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg,
                 4,(IData)(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg));
    co_await vlSelfRef.__VdlySched.delay(0x1312d00ULL, 
                                         nullptr, "tb.v", 
                                         235);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("tb.v", 236, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

void Vtb___024root___act_comb__TOP__0(Vtb___024root* vlSelf);

void Vtb___024root___eval_act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0xfULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb___024root___act_comb__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___act_comb__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_next 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg) 
           & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready)));
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg;
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axi_state_reg)))) {
        if (((IData)(vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg) 
             & (IData)(vlSelfRef.tb__DOT__s_axis_read_desc_valid))) {
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next = 0U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next = 0U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_next = 1U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_user;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_dest;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_id;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_tag;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next 
                = (3U & vlSelfRef.tb__DOT__s_axis_read_desc_len);
        }
    }
    vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_next = vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_reg;
    vlSelfRef.tb__DOT__dut__DOT__addr_next = vlSelfRef.tb__DOT__dut__DOT__addr_reg;
    vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__tr_word_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg;
    if (vlSelfRef.tb__DOT__dut__DOT__axi_state_reg) {
        if (vlSelfRef.tb__DOT__dut__DOT__axi_state_reg) {
            if (vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg) {
                vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 1U;
            } else {
                vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next 
                    = (0xfffffU & ((vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg 
                                    <= ((IData)(0x40U) 
                                        - (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg))))
                                    ? (((0U != VL_SHIFTR_III(32,32,32, 
                                                             ((0xfffU 
                                                               & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg)) 
                                                              + 
                                                              (0xfffU 
                                                               & vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg)), 0xcU)) 
                                        | (0U != VL_SHIFTR_III(32,32,32, vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg, 0xcU)))
                                        ? ((IData)(0x1000U) 
                                           - (0xfffU 
                                              & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg)))
                                        : vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg)
                                    : ((0U != VL_SHIFTR_III(32,32,32, 
                                                            ((IData)(0x40U) 
                                                             + 
                                                             (0xfffU 
                                                              & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg))), 0xcU))
                                        ? ((IData)(0x1000U) 
                                           - (0xfffU 
                                              & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg)))
                                        : ((IData)(0x40U) 
                                           - (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg))))));
                vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_next 
                    = (0xffU & ((vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next 
                                 - (IData)(1U)) >> 2U));
                vlSelfRef.tb__DOT__dut__DOT__addr_next 
                    = (0xffffU & ((IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg) 
                                  + vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next));
                vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                    = (0xfffffU & (vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg 
                                   - vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next));
                if ((0U < vlSelfRef.tb__DOT__dut__DOT__op_word_count_next)) {
                    vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 1U;
                } else {
                    vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next 
                        = (1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg)));
                    vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 0U;
                }
            }
        }
    } else {
        vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next 
            = (1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg)));
        if (((IData)(vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg) 
             & (IData)(vlSelfRef.tb__DOT__s_axis_read_desc_valid))) {
            vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_len;
            vlSelfRef.tb__DOT__dut__DOT__addr_next 
                = (0xfffcU & (IData)(vlSelfRef.tb__DOT__s_axis_read_desc_addr));
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next 
                = (0x7ffffU & ((vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                                - (IData)(1U)) >> 2U));
            vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next = 0U;
            vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 1U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next 
                = (0x7ffffU & ((vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                                - (IData)(1U)) >> 2U));
        } else {
            vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 0U;
        }
    }
}

void Vtb___024root___nba_sequent__TOP__0(Vtb___024root* vlSelf);
void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf);

void Vtb___024root___eval_nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((0xfULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
}

VL_INLINE_OPT void Vtb___024root___nba_sequent__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_sequent__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__tb__DOT__m_axi_rvalid;
    __Vdly__tb__DOT__m_axi_rvalid = 0;
    CData/*0:0*/ __Vdly__tb__DOT__mem_busy;
    __Vdly__tb__DOT__mem_busy = 0;
    SData/*15:0*/ __Vdly__tb__DOT__mem_beat_count;
    __Vdly__tb__DOT__mem_beat_count = 0;
    SData/*15:0*/ __Vdly__tb__DOT__mem_ar_len;
    __Vdly__tb__DOT__mem_ar_len = 0;
    IData/*31:0*/ __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdata__v0;
    __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdata__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdata__v0;
    __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdata__v0 = 0;
    CData/*0:0*/ __VdlySet__tb__DOT__dut__DOT__out_fifo_tdata__v0;
    __VdlySet__tb__DOT__dut__DOT__out_fifo_tdata__v0 = 0;
    CData/*3:0*/ __VdlyVal__tb__DOT__dut__DOT__out_fifo_tkeep__v0;
    __VdlyVal__tb__DOT__dut__DOT__out_fifo_tkeep__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tkeep__v0;
    __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tkeep__v0 = 0;
    CData/*0:0*/ __VdlyVal__tb__DOT__dut__DOT__out_fifo_tlast__v0;
    __VdlyVal__tb__DOT__dut__DOT__out_fifo_tlast__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tlast__v0;
    __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tlast__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb__DOT__dut__DOT__out_fifo_tid__v0;
    __VdlyVal__tb__DOT__dut__DOT__out_fifo_tid__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tid__v0;
    __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tid__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdest__v0;
    __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdest__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdest__v0;
    __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdest__v0 = 0;
    CData/*0:0*/ __VdlyVal__tb__DOT__dut__DOT__out_fifo_tuser__v0;
    __VdlyVal__tb__DOT__dut__DOT__out_fifo_tuser__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tuser__v0;
    __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tuser__v0 = 0;
    // Body
    __VdlySet__tb__DOT__dut__DOT__out_fifo_tdata__v0 = 0U;
    __Vdly__tb__DOT__mem_busy = vlSelfRef.tb__DOT__mem_busy;
    __Vdly__tb__DOT__mem_beat_count = vlSelfRef.tb__DOT__mem_beat_count;
    __Vdly__tb__DOT__mem_ar_len = vlSelfRef.tb__DOT__mem_ar_len;
    __Vdly__tb__DOT__m_axi_rvalid = vlSelfRef.tb__DOT__m_axi_rvalid;
    if (VL_UNLIKELY((vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg))) {
        VL_WRITEF_NX("AXIS: data=0x%0x keep=0x%0x last=%0#\n",0,
                     32,vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_reg,
                     4,(IData)(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_reg),
                     1,vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_reg);
    }
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next;
    vlSelfRef.tb__DOT__dut__DOT__first_cycle_reg = vlSelfRef.tb__DOT__dut__DOT__first_cycle_next;
    vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_reg = vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_next;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg 
        = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_next;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg 
        = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next;
    vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg 
        = vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next;
    vlSelfRef.tb__DOT__dut__DOT__tag_reg = vlSelfRef.tb__DOT__dut__DOT__tag_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next;
    vlSelfRef.tb__DOT__dut__DOT__offset_reg = vlSelfRef.tb__DOT__dut__DOT__offset_next;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg 
        = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_next;
    vlSelfRef.tb__DOT__dut__DOT__output_active_reg 
        = vlSelfRef.tb__DOT__dut__DOT__output_active_next;
    vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_reg 
        = vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_next;
    vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_reg 
        = vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next;
    vlSelfRef.tb__DOT__dut__DOT__rresp_reg = vlSelfRef.tb__DOT__dut__DOT__rresp_next;
    vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg 
        = vlSelfRef.tb__DOT__dut__DOT__op_word_count_next;
    vlSelfRef.tb__DOT__dut__DOT__tr_word_count_reg 
        = vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next;
    vlSelfRef.tb__DOT__dut__DOT__addr_reg = vlSelfRef.tb__DOT__dut__DOT__addr_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_next;
    vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg 
        = vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_next;
    vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg 
        = vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next;
    vlSelfRef.tb__DOT__dut__DOT__axi_state_reg = vlSelfRef.tb__DOT__dut__DOT__axi_state_next;
    vlSelfRef.tb__DOT__dut__DOT__input_active_reg = vlSelfRef.tb__DOT__dut__DOT__input_active_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_state_reg = vlSelfRef.tb__DOT__dut__DOT__axis_state_next;
    if (vlSelfRef.tb__DOT__dut__DOT__transfer_in_save) {
        vlSelfRef.tb__DOT__dut__DOT__save_axi_rdata_reg 
            = vlSelfRef.tb__DOT__m_axi_rdata;
    }
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg 
        = (0x10U <= (0x3fU & ((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg) 
                              - (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))));
    if (((~ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_full)) 
         & (IData)(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_int))) {
        __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdata__v0 
            = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_int;
        __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdata__v0 
            = (0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
        __VdlySet__tb__DOT__dut__DOT__out_fifo_tdata__v0 = 1U;
        __VdlyVal__tb__DOT__dut__DOT__out_fifo_tkeep__v0 
            = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_int;
        __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tkeep__v0 
            = (0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
        __VdlyVal__tb__DOT__dut__DOT__out_fifo_tlast__v0 
            = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_int;
        __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tlast__v0 
            = (0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
        __VdlyVal__tb__DOT__dut__DOT__out_fifo_tid__v0 
            = vlSelfRef.tb__DOT__dut__DOT__axis_id_reg;
        __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tid__v0 
            = (0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
        __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdest__v0 
            = vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg;
        __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdest__v0 
            = (0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
        __VdlyVal__tb__DOT__dut__DOT__out_fifo_tuser__v0 
            = vlSelfRef.tb__DOT__dut__DOT__axis_user_reg;
        __VdlyDim0__tb__DOT__dut__DOT__out_fifo_tuser__v0 
            = (0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg 
            = (0x3fU & ((IData)(1U) + (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg)));
    }
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_empty)))) {
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_reg 
            = vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata
            [(0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))];
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg = 1U;
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_reg 
            = vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep
            [(0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))];
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_reg 
            = vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast
            [(0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))];
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tid_reg 
            = vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid
            [(0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))];
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdest_reg 
            = vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest
            [(0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))];
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tuser_reg 
            = vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser
            [(0x1fU & (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg))];
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg 
            = (0x3fU & ((IData)(1U) + (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg)));
    }
    if (__VdlySet__tb__DOT__dut__DOT__out_fifo_tdata__v0) {
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[__VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdata__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdata__v0;
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[__VdlyDim0__tb__DOT__dut__DOT__out_fifo_tkeep__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__out_fifo_tkeep__v0;
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[__VdlyDim0__tb__DOT__dut__DOT__out_fifo_tlast__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__out_fifo_tlast__v0;
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[__VdlyDim0__tb__DOT__dut__DOT__out_fifo_tid__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__out_fifo_tid__v0;
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[__VdlyDim0__tb__DOT__dut__DOT__out_fifo_tdest__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__out_fifo_tdest__v0;
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[__VdlyDim0__tb__DOT__dut__DOT__out_fifo_tuser__v0] 
            = __VdlyVal__tb__DOT__dut__DOT__out_fifo_tuser__v0;
    }
    if (vlSelfRef.rst) {
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__rresp_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__axi_state_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__axis_state_reg = 0U;
    }
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready = 0U;
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)))) {
        if (vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg) {
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready = 1U;
        }
    }
    if (vlSelfRef.rst) {
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg = 0U;
    }
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_full = ((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg) 
                                                  == 
                                                  (0x20U 
                                                   ^ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg)));
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_empty = ((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg) 
                                                   == (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
    vlSelfRef.tb__DOT__dut__DOT__axis_id_reg = vlSelfRef.tb__DOT__dut__DOT__axis_id_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg = vlSelfRef.tb__DOT__dut__DOT__axis_dest_next;
    vlSelfRef.tb__DOT__dut__DOT__axis_user_reg = vlSelfRef.tb__DOT__dut__DOT__axis_user_next;
    if (vlSelfRef.rst) {
        vlSelfRef.tb__DOT__m_axi_arready = 0U;
        __Vdly__tb__DOT__m_axi_rvalid = 0U;
        vlSelfRef.tb__DOT__m_axi_rlast = 0U;
        __Vdly__tb__DOT__mem_busy = 0U;
        __Vdly__tb__DOT__mem_beat_count = 0U;
        __Vdly__tb__DOT__mem_ar_len = 0U;
        vlSelfRef.tb__DOT__m_axi_rdata = 0U;
        vlSelfRef.tb__DOT__m_axi_rid = 0U;
        vlSelfRef.tb__DOT__m_axi_rresp = 0U;
    } else {
        if (((~ (IData)(vlSelfRef.tb__DOT__mem_busy)) 
             & (IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg))) {
            vlSelfRef.tb__DOT__m_axi_arready = 1U;
            vlSelfRef.tb__DOT__mem_base = vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_reg;
            __Vdly__tb__DOT__mem_ar_len = vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_reg;
            __Vdly__tb__DOT__mem_beat_count = 0U;
            __Vdly__tb__DOT__mem_busy = 1U;
            __Vdly__tb__DOT__m_axi_rvalid = 0U;
            vlSelfRef.tb__DOT__m_axi_rlast = 0U;
            vlSelfRef.tb__DOT__m_axi_rid = 0U;
        } else {
            vlSelfRef.tb__DOT__m_axi_arready = 0U;
        }
        if (vlSelfRef.tb__DOT__mem_busy) {
            __Vdly__tb__DOT__m_axi_rvalid = 1U;
            vlSelfRef.tb__DOT__m_axi_rdata = vlSelfRef.tb__DOT__mem_beat_count;
            vlSelfRef.tb__DOT__m_axi_rresp = 0U;
            vlSelfRef.tb__DOT__m_axi_rlast = ((IData)(vlSelfRef.tb__DOT__mem_beat_count) 
                                              == (IData)(vlSelfRef.tb__DOT__mem_ar_len));
            if (((IData)(vlSelfRef.tb__DOT__m_axi_rvalid) 
                 & (IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg))) {
                __Vdly__tb__DOT__mem_beat_count = (0xffffU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelfRef.tb__DOT__mem_beat_count)));
                if (((IData)(vlSelfRef.tb__DOT__mem_beat_count) 
                     > (IData)(vlSelfRef.tb__DOT__mem_ar_len))) {
                    __Vdly__tb__DOT__mem_busy = 0U;
                    __Vdly__tb__DOT__m_axi_rvalid = 0U;
                    vlSelfRef.tb__DOT__m_axi_rlast = 0U;
                }
            }
        } else {
            __Vdly__tb__DOT__m_axi_rvalid = 0U;
            vlSelfRef.tb__DOT__m_axi_rlast = 0U;
        }
    }
    vlSelfRef.tb__DOT__mem_busy = __Vdly__tb__DOT__mem_busy;
    vlSelfRef.tb__DOT__mem_beat_count = __Vdly__tb__DOT__mem_beat_count;
    vlSelfRef.tb__DOT__mem_ar_len = __Vdly__tb__DOT__mem_ar_len;
    vlSelfRef.tb__DOT__m_axi_rvalid = __Vdly__tb__DOT__m_axi_rvalid;
    vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata = (IData)(
                                                           VL_SHIFTR_QQI(64,64,32, 
                                                                         (((QData)((IData)(vlSelfRef.tb__DOT__m_axi_rdata)) 
                                                                           << 0x20U) 
                                                                          | (QData)((IData)(vlSelfRef.tb__DOT__dut__DOT__save_axi_rdata_reg))), 
                                                                         VL_SHIFTL_III(32,32,32, 
                                                                                ((IData)(4U) 
                                                                                - (IData)(vlSelfRef.tb__DOT__dut__DOT__offset_reg)), 3U)));
    vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_reg = vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_next;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_reg = vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_next;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg 
        = vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_next;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg = vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next;
    if (vlSelfRef.rst) {
        vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg = 0U;
        vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg = 0U;
    }
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_next 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg) 
           & (~ (IData)(vlSelfRef.tb__DOT__m_axi_arready)));
    vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_next 
        = vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_reg;
    if (vlSelfRef.tb__DOT__dut__DOT__axi_state_reg) {
        if (vlSelfRef.tb__DOT__dut__DOT__axi_state_reg) {
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg)))) {
                vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_next = 1U;
                vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_next 
                    = vlSelfRef.tb__DOT__dut__DOT__addr_reg;
            }
        }
    }
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_int = 0U;
    vlSelfRef.tb__DOT__dut__DOT__transfer_in_save = 0U;
    vlSelfRef.tb__DOT__dut__DOT__first_cycle_next = vlSelfRef.tb__DOT__dut__DOT__first_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_int = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_int 
        = vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata;
    vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_next 
        = vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__output_active_next 
        = vlSelfRef.tb__DOT__dut__DOT__output_active_reg;
    vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_state_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_int = 0xfU;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_next 
        = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_next 
        = vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg;
    vlSelfRef.tb__DOT__dut__DOT__rresp_next = ((((IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg) 
                                                 & (IData)(vlSelfRef.tb__DOT__m_axi_rvalid)) 
                                                & ((2U 
                                                    == (IData)(vlSelfRef.tb__DOT__m_axi_rresp)) 
                                                   | (3U 
                                                      == (IData)(vlSelfRef.tb__DOT__m_axi_rresp))))
                                                ? (IData)(vlSelfRef.tb__DOT__m_axi_rresp)
                                                : (IData)(vlSelfRef.tb__DOT__dut__DOT__rresp_reg));
    vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_next 
        = vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__input_active_next 
        = vlSelfRef.tb__DOT__dut__DOT__input_active_reg;
    if (vlSelfRef.tb__DOT__dut__DOT__axis_state_reg) {
        vlSelfRef.tb__DOT__dut__DOT__offset_next = vlSelfRef.tb__DOT__dut__DOT__offset_reg;
        vlSelfRef.tb__DOT__dut__DOT__tag_next = vlSelfRef.tb__DOT__dut__DOT__tag_reg;
        vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_next 
            = vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_id_next = vlSelfRef.tb__DOT__dut__DOT__axis_id_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_dest_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_user_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_user_reg;
        if (vlSelfRef.tb__DOT__dut__DOT__axis_state_reg) {
            vlSelfRef.tb__DOT__dut__DOT__axis_state_next 
                = ((1U & (~ (((IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg) 
                              & (IData)(vlSelfRef.tb__DOT__m_axi_rvalid)) 
                             | (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__input_active_reg))))) 
                   || (1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg))));
            vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next 
                = ((~ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg)) 
                   & (IData)(vlSelfRef.tb__DOT__dut__DOT__input_active_reg));
            if ((1U & (((IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg) 
                        & (IData)(vlSelfRef.tb__DOT__m_axi_rvalid)) 
                       | (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__input_active_reg))))) {
                vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_int = 1U;
                vlSelfRef.tb__DOT__dut__DOT__transfer_in_save 
                    = ((IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg) 
                       & (IData)(vlSelfRef.tb__DOT__m_axi_rvalid));
                vlSelfRef.tb__DOT__dut__DOT__first_cycle_next = 0U;
                vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_int 
                    = vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata;
                vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_next = 0U;
                if (vlSelfRef.tb__DOT__dut__DOT__output_active_reg) {
                    vlSelfRef.tb__DOT__dut__DOT__output_active_next 
                        = (0U < vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_reg);
                    vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next 
                        = (0x7ffffU & (vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_reg 
                                       - (IData)(1U)));
                }
                if (vlSelfRef.tb__DOT__dut__DOT__input_active_reg) {
                    vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_next 
                        = (0x7ffffU & (vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_reg 
                                       - (IData)(1U)));
                    vlSelfRef.tb__DOT__dut__DOT__input_active_next 
                        = (0U < vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_reg);
                }
                vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_int = 0xfU;
                if (vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg) {
                    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_int = 1U;
                    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next = 1U;
                    if ((0U < (IData)(vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg))) {
                        vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_int 
                            = (0xfU & VL_SHIFTR_III(4,4,32, 0xfU, 
                                                    ((IData)(4U) 
                                                     - (IData)(vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg))));
                    }
                    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_next 
                        = vlSelfRef.tb__DOT__dut__DOT__tag_reg;
                    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_next 
                        = ((2U == (IData)(vlSelfRef.tb__DOT__dut__DOT__rresp_next))
                            ? 4U : ((3U == (IData)(vlSelfRef.tb__DOT__dut__DOT__rresp_next))
                                     ? 5U : 0U));
                    vlSelfRef.tb__DOT__dut__DOT__rresp_next = 0U;
                }
                vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_next 
                    = (0U == vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next);
                vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next 
                    = ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg))) 
                       && ((~ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg)) 
                           & (IData)(vlSelfRef.tb__DOT__dut__DOT__input_active_next)));
            }
        }
    } else {
        vlSelfRef.tb__DOT__dut__DOT__offset_next = 0U;
        vlSelfRef.tb__DOT__dut__DOT__tag_next = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg;
        vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_id_next = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_dest_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_user_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg;
        vlSelfRef.tb__DOT__dut__DOT__first_cycle_next = 1U;
        vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg;
        vlSelfRef.tb__DOT__dut__DOT__output_active_next = 1U;
        vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg;
        vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg;
        vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_next 
            = (0U == vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next);
        vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next = 0U;
        if (vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg) {
            vlSelfRef.tb__DOT__dut__DOT__axis_state_next = 1U;
            vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next 
                = (1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg)));
        }
        vlSelfRef.tb__DOT__dut__DOT__input_active_next = 1U;
    }
}

VL_INLINE_OPT void Vtb___024root___nba_comb__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___nba_comb__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_next 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg) 
           & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready)));
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axi_state_reg)))) {
        if (((IData)(vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg) 
             & (IData)(vlSelfRef.tb__DOT__s_axis_read_desc_valid))) {
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next = 0U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next = 0U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_user;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_dest;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_id;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_tag;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next 
                = (3U & vlSelfRef.tb__DOT__s_axis_read_desc_len);
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_next = 1U;
        }
    }
    vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_next = vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_reg;
    vlSelfRef.tb__DOT__dut__DOT__addr_next = vlSelfRef.tb__DOT__dut__DOT__addr_reg;
    vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__tr_word_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg;
    if (vlSelfRef.tb__DOT__dut__DOT__axi_state_reg) {
        if (vlSelfRef.tb__DOT__dut__DOT__axi_state_reg) {
            if (vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg) {
                vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 1U;
            } else {
                vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next 
                    = (0xfffffU & ((vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg 
                                    <= ((IData)(0x40U) 
                                        - (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg))))
                                    ? (((0U != VL_SHIFTR_III(32,32,32, 
                                                             ((0xfffU 
                                                               & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg)) 
                                                              + 
                                                              (0xfffU 
                                                               & vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg)), 0xcU)) 
                                        | (0U != VL_SHIFTR_III(32,32,32, vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg, 0xcU)))
                                        ? ((IData)(0x1000U) 
                                           - (0xfffU 
                                              & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg)))
                                        : vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg)
                                    : ((0U != VL_SHIFTR_III(32,32,32, 
                                                            ((IData)(0x40U) 
                                                             + 
                                                             (0xfffU 
                                                              & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg))), 0xcU))
                                        ? ((IData)(0x1000U) 
                                           - (0xfffU 
                                              & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg)))
                                        : ((IData)(0x40U) 
                                           - (3U & (IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg))))));
                vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_next 
                    = (0xffU & ((vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next 
                                 - (IData)(1U)) >> 2U));
                vlSelfRef.tb__DOT__dut__DOT__addr_next 
                    = (0xffffU & ((IData)(vlSelfRef.tb__DOT__dut__DOT__addr_reg) 
                                  + vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next));
                vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                    = (0xfffffU & (vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg 
                                   - vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next));
                if ((0U < vlSelfRef.tb__DOT__dut__DOT__op_word_count_next)) {
                    vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 1U;
                } else {
                    vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next 
                        = (1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg)));
                    vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 0U;
                }
            }
        }
    } else {
        vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next 
            = (1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg)));
        if (((IData)(vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg) 
             & (IData)(vlSelfRef.tb__DOT__s_axis_read_desc_valid))) {
            vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                = vlSelfRef.tb__DOT__s_axis_read_desc_len;
            vlSelfRef.tb__DOT__dut__DOT__addr_next 
                = (0xfffcU & (IData)(vlSelfRef.tb__DOT__s_axis_read_desc_addr));
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next 
                = (0x7ffffU & ((vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                                - (IData)(1U)) >> 2U));
            vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next = 0U;
            vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 1U;
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next 
                = (0x7ffffU & ((vlSelfRef.tb__DOT__dut__DOT__op_word_count_next 
                                - (IData)(1U)) >> 2U));
        } else {
            vlSelfRef.tb__DOT__dut__DOT__axi_state_next = 0U;
        }
    }
}

void Vtb___024root___timing_resume(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___timing_resume\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hd007e342__0.resume(
                                                   "@(negedge rst)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h6303517e__0.resume(
                                                   "@(posedge clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hfd607e03__0.resume(
                                                   "@( tb.dut.m_axis_read_desc_status_valid_reg)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb___024root___timing_commit(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___timing_commit\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hd007e342__0.commit(
                                                   "@(negedge rst)");
    }
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h6303517e__0.commit(
                                                   "@(posedge clk)");
    }
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hfd607e03__0.commit(
                                                   "@( tb.dut.m_axis_read_desc_status_valid_reg)");
    }
}

void Vtb___024root___eval_triggers__act(Vtb___024root* vlSelf);

bool Vtb___024root___eval_phase__act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb___024root___eval_triggers__act(vlSelf);
    Vtb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb___024root___timing_resume(vlSelf);
        Vtb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb___024root___eval_phase__nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__nba(Vtb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb___024root___eval(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb.v", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb.v", 4, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb___024root___eval_debug_assertions(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_debug_assertions\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY(((vlSelfRef.rst & 0xfeU)))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
