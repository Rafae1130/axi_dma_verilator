// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb___024root.h"

VL_ATTR_COLD void Vtb___024root___eval_static__TOP(Vtb___024root* vlSelf);
VL_ATTR_COLD void Vtb___024root____Vm_traceActivitySetAll(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb___024root___eval_static(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_static\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb___024root___eval_static__TOP(vlSelf);
    Vtb___024root____Vm_traceActivitySetAll(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.rst;
    vlSelfRef.__Vtrigprevexpr___TOP__tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg__0 = 0U;
}

VL_ATTR_COLD void Vtb___024root___eval_static__TOP(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_static__TOP\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__s_axis_read_desc_addr = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_len = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_tag = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_id = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_dest = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_user = 0U;
    vlSelfRef.tb__DOT__s_axis_read_desc_valid = 0U;
    vlSelfRef.tb__DOT__m_axi_arready = 0U;
    vlSelfRef.tb__DOT__m_axi_rid = 0U;
    vlSelfRef.tb__DOT__m_axi_rdata = 0U;
    vlSelfRef.tb__DOT__m_axi_rresp = 0U;
    vlSelfRef.tb__DOT__m_axi_rlast = 0U;
    vlSelfRef.tb__DOT__m_axi_rvalid = 0U;
    vlSelfRef.tb__DOT__mem_beat_count = 0U;
    vlSelfRef.tb__DOT__mem_ar_len = 0U;
    vlSelfRef.tb__DOT__mem_base = 0U;
    vlSelfRef.tb__DOT__mem_busy = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axi_state_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_state_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__addr_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__tr_word_count_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__offset_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__input_active_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__output_active_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__first_cycle_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__rresp_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__tag_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_id_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__axis_user_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__save_axi_rdata_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tid_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdest_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tuser_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg = 0U;
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg = 0U;
}

VL_ATTR_COLD void Vtb___024root___eval_final(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_final\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__stl(Vtb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb___024root___eval_phase__stl(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb___024root___eval_settle(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_settle\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb.v", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__stl(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___dump_triggers__stl\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb___024root___stl_sequent__TOP__0(Vtb___024root* vlSelf);

VL_ATTR_COLD void Vtb___024root___eval_stl(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_stl\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb___024root___stl_sequent__TOP__0(vlSelf);
        Vtb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vtb___024root___stl_sequent__TOP__0(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___stl_sequent__TOP__0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_full = ((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg) 
                                                  == 
                                                  (0x20U 
                                                   ^ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg)));
    vlSelfRef.tb__DOT__dut__DOT__out_fifo_empty = ((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg) 
                                                   == (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg));
    vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_next 
        = ((IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg) 
           & (~ (IData)(vlSelfRef.tb__DOT__m_axi_arready)));
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next 
        = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_reg;
    vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_next 
        = vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_reg;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_int = 0U;
    vlSelfRef.tb__DOT__dut__DOT__transfer_in_save = 0U;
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
    vlSelfRef.tb__DOT__dut__DOT__first_cycle_next = vlSelfRef.tb__DOT__dut__DOT__first_cycle_reg;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_int = 0U;
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next = 0U;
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
    vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready = 0U;
    if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)))) {
        if (vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg) {
            vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready = 1U;
        }
    }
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
    vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata = (IData)(
                                                           VL_SHIFTR_QQI(64,64,32, 
                                                                         (((QData)((IData)(vlSelfRef.tb__DOT__m_axi_rdata)) 
                                                                           << 0x20U) 
                                                                          | (QData)((IData)(vlSelfRef.tb__DOT__dut__DOT__save_axi_rdata_reg))), 
                                                                         VL_SHIFTL_III(32,32,32, 
                                                                                ((IData)(4U) 
                                                                                - (IData)(vlSelfRef.tb__DOT__dut__DOT__offset_reg)), 3U)));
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
            if ((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg)))) {
                vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_next = 1U;
                vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_next 
                    = vlSelfRef.tb__DOT__dut__DOT__addr_reg;
            }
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
    vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_int 
        = vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata;
    if (vlSelfRef.tb__DOT__dut__DOT__axis_state_reg) {
        vlSelfRef.tb__DOT__dut__DOT__offset_next = vlSelfRef.tb__DOT__dut__DOT__offset_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_id_next = vlSelfRef.tb__DOT__dut__DOT__axis_id_reg;
        vlSelfRef.tb__DOT__dut__DOT__tag_next = vlSelfRef.tb__DOT__dut__DOT__tag_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_dest_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg;
        vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_next 
            = vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg;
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
                vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_int 
                    = vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata;
            }
        }
    } else {
        vlSelfRef.tb__DOT__dut__DOT__offset_next = 0U;
        vlSelfRef.tb__DOT__dut__DOT__axis_id_next = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg;
        vlSelfRef.tb__DOT__dut__DOT__tag_next = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg;
        vlSelfRef.tb__DOT__dut__DOT__axis_dest_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg;
        vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_next 
            = vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg;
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

VL_ATTR_COLD void Vtb___024root___eval_triggers__stl(Vtb___024root* vlSelf);

VL_ATTR_COLD bool Vtb___024root___eval_phase__stl(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___eval_phase__stl\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__act(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___dump_triggers__act\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge rst)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @( tb.dut.m_axis_read_desc_status_valid_reg)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb___024root___dump_triggers__nba(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___dump_triggers__nba\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge rst)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @( tb.dut.m_axis_read_desc_status_valid_reg)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb___024root____Vm_traceActivitySetAll(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root____Vm_traceActivitySetAll\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
}

VL_ATTR_COLD void Vtb___024root___ctor_var_reset(Vtb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root___ctor_var_reset\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18209466448985614591ull);
    vlSelf->tb__DOT__s_axis_read_desc_addr = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 582196591622174720ull);
    vlSelf->tb__DOT__s_axis_read_desc_len = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 2987519050088495779ull);
    vlSelf->tb__DOT__s_axis_read_desc_tag = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5448795531140456325ull);
    vlSelf->tb__DOT__s_axis_read_desc_id = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11887875898874702914ull);
    vlSelf->tb__DOT__s_axis_read_desc_dest = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2448717476832435732ull);
    vlSelf->tb__DOT__s_axis_read_desc_user = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12573012083470998910ull);
    vlSelf->tb__DOT__s_axis_read_desc_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6824951916930718377ull);
    vlSelf->tb__DOT__m_axi_arready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3386422279856496809ull);
    vlSelf->tb__DOT__m_axi_rid = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8661393290700707185ull);
    vlSelf->tb__DOT__m_axi_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16321509535740502965ull);
    vlSelf->tb__DOT__m_axi_rresp = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8343049382407003808ull);
    vlSelf->tb__DOT__m_axi_rlast = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13543644452086826575ull);
    vlSelf->tb__DOT__m_axi_rvalid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17095554763580536151ull);
    vlSelf->tb__DOT__mem_beat_count = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12570234116194721572ull);
    vlSelf->tb__DOT__mem_ar_len = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1581847392264713229ull);
    vlSelf->tb__DOT__mem_base = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2285707090571415569ull);
    vlSelf->tb__DOT__mem_busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9223973692808519960ull);
    vlSelf->tb__DOT__dut__DOT__axi_state_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11494193039571369909ull);
    vlSelf->tb__DOT__dut__DOT__axi_state_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6989059299599392476ull);
    vlSelf->tb__DOT__dut__DOT__axis_state_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12013215168743790655ull);
    vlSelf->tb__DOT__dut__DOT__axis_state_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15123043789142708985ull);
    vlSelf->tb__DOT__dut__DOT__transfer_in_save = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2250165832645494409ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4860923068515127849ull);
    vlSelf->tb__DOT__dut__DOT__addr_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4358264582878007058ull);
    vlSelf->tb__DOT__dut__DOT__addr_next = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11890202848761743341ull);
    vlSelf->tb__DOT__dut__DOT__op_word_count_reg = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 539931838570887535ull);
    vlSelf->tb__DOT__dut__DOT__op_word_count_next = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 17811792812466953482ull);
    vlSelf->tb__DOT__dut__DOT__tr_word_count_reg = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 177379733882425876ull);
    vlSelf->tb__DOT__dut__DOT__tr_word_count_next = VL_SCOPED_RAND_RESET_I(20, __VscopeHash, 14870372274451836589ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_offset_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 35842890313529724ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_offset_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3532702826477593750ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6103800037706542522ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14299886662656410045ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 15783940490137584746ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 18282575147536244371ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 4353763157460158625ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 16921993681336309218ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10043371975905330815ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13373242523139077245ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_tag_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18292470732382962692ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_tag_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8537306473272262333ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_axis_id_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13768230224411352763ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_axis_id_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11148642011830954781ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_axis_dest_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6864285231340332738ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_axis_dest_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4032066090936780526ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_axis_user_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17550574372562655768ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_axis_user_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18087566485854583283ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_valid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8398567326683465002ull);
    vlSelf->tb__DOT__dut__DOT__axis_cmd_valid_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15903391873727949284ull);
    vlSelf->tb__DOT__dut__DOT__offset_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 215053045488370806ull);
    vlSelf->tb__DOT__dut__DOT__offset_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14993032044115270456ull);
    vlSelf->tb__DOT__dut__DOT__last_cycle_offset_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15777027101864788151ull);
    vlSelf->tb__DOT__dut__DOT__last_cycle_offset_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12104824935017680386ull);
    vlSelf->tb__DOT__dut__DOT__input_cycle_count_reg = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 16364499395133195250ull);
    vlSelf->tb__DOT__dut__DOT__input_cycle_count_next = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 3870178546763064341ull);
    vlSelf->tb__DOT__dut__DOT__output_cycle_count_reg = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 14677242934965759374ull);
    vlSelf->tb__DOT__dut__DOT__output_cycle_count_next = VL_SCOPED_RAND_RESET_I(19, __VscopeHash, 13196610805668107590ull);
    vlSelf->tb__DOT__dut__DOT__input_active_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18391120129878503977ull);
    vlSelf->tb__DOT__dut__DOT__input_active_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18058057023498872991ull);
    vlSelf->tb__DOT__dut__DOT__output_active_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4801330803369553784ull);
    vlSelf->tb__DOT__dut__DOT__output_active_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8474019684016795579ull);
    vlSelf->tb__DOT__dut__DOT__bubble_cycle_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9931333802548039694ull);
    vlSelf->tb__DOT__dut__DOT__bubble_cycle_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9509534459360663368ull);
    vlSelf->tb__DOT__dut__DOT__first_cycle_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14942933454282240075ull);
    vlSelf->tb__DOT__dut__DOT__first_cycle_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13254348481089990903ull);
    vlSelf->tb__DOT__dut__DOT__output_last_cycle_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16234068779403456648ull);
    vlSelf->tb__DOT__dut__DOT__output_last_cycle_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 433271381733058364ull);
    vlSelf->tb__DOT__dut__DOT__rresp_reg = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 960031879892180050ull);
    vlSelf->tb__DOT__dut__DOT__rresp_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 347671455827761905ull);
    vlSelf->tb__DOT__dut__DOT__tag_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1945251906826999787ull);
    vlSelf->tb__DOT__dut__DOT__tag_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5937014979174210124ull);
    vlSelf->tb__DOT__dut__DOT__axis_id_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18186680949543527656ull);
    vlSelf->tb__DOT__dut__DOT__axis_id_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4639399346810956321ull);
    vlSelf->tb__DOT__dut__DOT__axis_dest_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4207981670772447425ull);
    vlSelf->tb__DOT__dut__DOT__axis_dest_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4351660894216296217ull);
    vlSelf->tb__DOT__dut__DOT__axis_user_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11745844263992923029ull);
    vlSelf->tb__DOT__dut__DOT__axis_user_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3389842955958310778ull);
    vlSelf->tb__DOT__dut__DOT__s_axis_read_desc_ready_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17925821617476254566ull);
    vlSelf->tb__DOT__dut__DOT__s_axis_read_desc_ready_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8912436046679387614ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2797694715183462134ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_desc_status_tag_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6825592377655764383ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7424378279308167461ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_desc_status_error_next = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12138634286739057684ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5379497527652834119ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18148983777435383129ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_araddr_reg = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8854938541091141270ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_araddr_next = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11954866687560791946ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_arlen_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16526804600918941391ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_arlen_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6258898686217780311ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_arvalid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11652486836084258747ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_arvalid_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11367734441397005765ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_rready_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4183648637695767569ull);
    vlSelf->tb__DOT__dut__DOT__m_axi_rready_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15236664236686611159ull);
    vlSelf->tb__DOT__dut__DOT__save_axi_rdata_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15415656512708466122ull);
    vlSelf->tb__DOT__dut__DOT__shift_axi_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4237187487419037496ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tdata_int = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13630420388106746200ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tkeep_int = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7045318858872958918ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tvalid_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10588116455855426847ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tlast_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11940895119945360822ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tdata_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8552137316084768450ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tkeep_reg = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5584033528549889580ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7348645244641482428ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tlast_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14377422375955811109ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tid_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11298416720364845321ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tdest_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1396227857383566302ull);
    vlSelf->tb__DOT__dut__DOT__m_axis_read_data_tuser_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5140895917308574005ull);
    vlSelf->tb__DOT__dut__DOT__out_fifo_wr_ptr_reg = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 7910003159764509826ull);
    vlSelf->tb__DOT__dut__DOT__out_fifo_rd_ptr_reg = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 16725234556665013788ull);
    vlSelf->tb__DOT__dut__DOT__out_fifo_half_full_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7379204788404964640ull);
    vlSelf->tb__DOT__dut__DOT__out_fifo_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7939479937340693590ull);
    vlSelf->tb__DOT__dut__DOT__out_fifo_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9436655295251401894ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__out_fifo_tdata[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8961075186083507553ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__out_fifo_tkeep[__Vi0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7063591314780808684ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__out_fifo_tlast[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9167283464357572820ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__out_fifo_tid[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3056416083682790617ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__out_fifo_tdest[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2995153057080257120ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb__DOT__dut__DOT__out_fifo_tuser[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14508091543670701073ull);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9526919608049418986ull);
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3495601893105415319ull);
    vlSelf->__Vtrigprevexpr___TOP__tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14728306482764789524ull);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
