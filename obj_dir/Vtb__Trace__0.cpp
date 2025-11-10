// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb__Syms.h"


void Vtb___024root__trace_chg_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_0\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb___024root__trace_chg_0_sub_0(Vtb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_chg_0_sub_0\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgSData(oldp+0,(vlSelfRef.tb__DOT__s_axis_read_desc_addr),16);
        bufp->chgIData(oldp+1,(vlSelfRef.tb__DOT__s_axis_read_desc_len),20);
        bufp->chgCData(oldp+2,(vlSelfRef.tb__DOT__s_axis_read_desc_tag),8);
        bufp->chgCData(oldp+3,(vlSelfRef.tb__DOT__s_axis_read_desc_id),8);
        bufp->chgCData(oldp+4,(vlSelfRef.tb__DOT__s_axis_read_desc_dest),8);
        bufp->chgBit(oldp+5,(vlSelfRef.tb__DOT__s_axis_read_desc_user));
        bufp->chgBit(oldp+6,(vlSelfRef.tb__DOT__s_axis_read_desc_valid));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[3U] 
                      | vlSelfRef.__Vm_traceActivity
                      [5U])))) {
        bufp->chgBit(oldp+7,(vlSelfRef.tb__DOT__dut__DOT__axi_state_next));
        bufp->chgSData(oldp+8,(vlSelfRef.tb__DOT__dut__DOT__addr_next),16);
        bufp->chgIData(oldp+9,(vlSelfRef.tb__DOT__dut__DOT__op_word_count_next),20);
        bufp->chgIData(oldp+10,(vlSelfRef.tb__DOT__dut__DOT__tr_word_count_next),20);
        bufp->chgCData(oldp+11,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_next),2);
        bufp->chgCData(oldp+12,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next),2);
        bufp->chgIData(oldp+13,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next),19);
        bufp->chgIData(oldp+14,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next),19);
        bufp->chgBit(oldp+15,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next));
        bufp->chgCData(oldp+16,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_next),8);
        bufp->chgCData(oldp+17,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_next),8);
        bufp->chgCData(oldp+18,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_next),8);
        bufp->chgBit(oldp+19,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_next));
        bufp->chgBit(oldp+20,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_next));
        bufp->chgBit(oldp+21,(vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_next));
        bufp->chgCData(oldp+22,(vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_next),8);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+23,(vlSelfRef.tb__DOT__dut__DOT__s_axis_read_desc_ready_reg));
        bufp->chgCData(oldp+24,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg),8);
        bufp->chgCData(oldp+25,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg),4);
        bufp->chgBit(oldp+26,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg));
        bufp->chgIData(oldp+27,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_reg),32);
        bufp->chgCData(oldp+28,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_reg),4);
        bufp->chgBit(oldp+29,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg));
        bufp->chgBit(oldp+30,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_reg));
        bufp->chgBit(oldp+31,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tuser_reg));
        bufp->chgSData(oldp+32,(vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_reg),16);
        bufp->chgCData(oldp+33,(vlSelfRef.tb__DOT__dut__DOT__m_axi_arlen_reg),8);
        bufp->chgBit(oldp+34,(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_reg));
        bufp->chgBit(oldp+35,(vlSelfRef.tb__DOT__m_axi_arready));
        bufp->chgCData(oldp+36,(vlSelfRef.tb__DOT__m_axi_rid),8);
        bufp->chgIData(oldp+37,(vlSelfRef.tb__DOT__m_axi_rdata),32);
        bufp->chgCData(oldp+38,(vlSelfRef.tb__DOT__m_axi_rresp),2);
        bufp->chgBit(oldp+39,(vlSelfRef.tb__DOT__m_axi_rlast));
        bufp->chgBit(oldp+40,(vlSelfRef.tb__DOT__m_axi_rvalid));
        bufp->chgBit(oldp+41,(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_reg));
        bufp->chgSData(oldp+42,(vlSelfRef.tb__DOT__mem_beat_count),16);
        bufp->chgSData(oldp+43,(vlSelfRef.tb__DOT__mem_ar_len),16);
        bufp->chgSData(oldp+44,(vlSelfRef.tb__DOT__mem_base),16);
        bufp->chgBit(oldp+45,(vlSelfRef.tb__DOT__mem_busy));
        bufp->chgBit(oldp+46,(vlSelfRef.tb__DOT__dut__DOT__axi_state_reg));
        bufp->chgBit(oldp+47,(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg));
        bufp->chgBit(oldp+48,(vlSelfRef.tb__DOT__dut__DOT__axis_state_next));
        bufp->chgBit(oldp+49,(vlSelfRef.tb__DOT__dut__DOT__transfer_in_save));
        bufp->chgBit(oldp+50,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_ready));
        bufp->chgSData(oldp+51,(vlSelfRef.tb__DOT__dut__DOT__addr_reg),16);
        bufp->chgIData(oldp+52,(vlSelfRef.tb__DOT__dut__DOT__op_word_count_reg),20);
        bufp->chgIData(oldp+53,(vlSelfRef.tb__DOT__dut__DOT__tr_word_count_reg),20);
        bufp->chgCData(oldp+54,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_offset_reg),2);
        bufp->chgCData(oldp+55,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg),2);
        bufp->chgIData(oldp+56,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg),19);
        bufp->chgIData(oldp+57,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg),19);
        bufp->chgBit(oldp+58,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg));
        bufp->chgCData(oldp+59,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg),8);
        bufp->chgCData(oldp+60,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg),8);
        bufp->chgCData(oldp+61,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg),8);
        bufp->chgBit(oldp+62,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg));
        bufp->chgBit(oldp+63,(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_valid_reg));
        bufp->chgCData(oldp+64,(vlSelfRef.tb__DOT__dut__DOT__offset_reg),2);
        bufp->chgCData(oldp+65,(((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)
                                  ? (IData)(vlSelfRef.tb__DOT__dut__DOT__offset_reg)
                                  : 0U)),2);
        bufp->chgCData(oldp+66,(vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg),2);
        bufp->chgCData(oldp+67,(((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)
                                  ? (IData)(vlSelfRef.tb__DOT__dut__DOT__last_cycle_offset_reg)
                                  : (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg))),2);
        bufp->chgIData(oldp+68,(vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_reg),19);
        bufp->chgIData(oldp+69,(vlSelfRef.tb__DOT__dut__DOT__input_cycle_count_next),19);
        bufp->chgIData(oldp+70,(vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_reg),19);
        bufp->chgIData(oldp+71,(vlSelfRef.tb__DOT__dut__DOT__output_cycle_count_next),19);
        bufp->chgBit(oldp+72,(vlSelfRef.tb__DOT__dut__DOT__input_active_reg));
        bufp->chgBit(oldp+73,(vlSelfRef.tb__DOT__dut__DOT__input_active_next));
        bufp->chgBit(oldp+74,(vlSelfRef.tb__DOT__dut__DOT__output_active_reg));
        bufp->chgBit(oldp+75,(vlSelfRef.tb__DOT__dut__DOT__output_active_next));
        bufp->chgBit(oldp+76,(vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_reg));
        bufp->chgBit(oldp+77,(vlSelfRef.tb__DOT__dut__DOT__bubble_cycle_next));
        bufp->chgBit(oldp+78,(vlSelfRef.tb__DOT__dut__DOT__first_cycle_reg));
        bufp->chgBit(oldp+79,(vlSelfRef.tb__DOT__dut__DOT__first_cycle_next));
        bufp->chgBit(oldp+80,(vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_reg));
        bufp->chgBit(oldp+81,(vlSelfRef.tb__DOT__dut__DOT__output_last_cycle_next));
        bufp->chgCData(oldp+82,(vlSelfRef.tb__DOT__dut__DOT__rresp_reg),2);
        bufp->chgCData(oldp+83,(vlSelfRef.tb__DOT__dut__DOT__rresp_next),2);
        bufp->chgCData(oldp+84,(vlSelfRef.tb__DOT__dut__DOT__tag_reg),8);
        bufp->chgCData(oldp+85,(((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)
                                  ? (IData)(vlSelfRef.tb__DOT__dut__DOT__tag_reg)
                                  : (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_tag_reg))),8);
        bufp->chgCData(oldp+86,(vlSelfRef.tb__DOT__dut__DOT__axis_id_reg),8);
        bufp->chgCData(oldp+87,(((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)
                                  ? (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_id_reg)
                                  : (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_id_reg))),8);
        bufp->chgCData(oldp+88,(vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg),8);
        bufp->chgCData(oldp+89,(((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)
                                  ? (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_dest_reg)
                                  : (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_dest_reg))),8);
        bufp->chgBit(oldp+90,(vlSelfRef.tb__DOT__dut__DOT__axis_user_reg));
        bufp->chgBit(oldp+91,(((IData)(vlSelfRef.tb__DOT__dut__DOT__axis_state_reg)
                                ? (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_user_reg)
                                : (IData)(vlSelfRef.tb__DOT__dut__DOT__axis_cmd_axis_user_reg))));
        bufp->chgCData(oldp+92,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_tag_next),8);
        bufp->chgCData(oldp+93,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_error_next),4);
        bufp->chgBit(oldp+94,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next));
        bufp->chgSData(oldp+95,(vlSelfRef.tb__DOT__dut__DOT__m_axi_araddr_next),16);
        bufp->chgBit(oldp+96,(vlSelfRef.tb__DOT__dut__DOT__m_axi_arvalid_next));
        bufp->chgBit(oldp+97,(vlSelfRef.tb__DOT__dut__DOT__m_axi_rready_next));
        bufp->chgIData(oldp+98,(vlSelfRef.tb__DOT__dut__DOT__save_axi_rdata_reg),32);
        bufp->chgIData(oldp+99,(vlSelfRef.tb__DOT__dut__DOT__shift_axi_rdata),32);
        bufp->chgIData(oldp+100,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdata_int),32);
        bufp->chgCData(oldp+101,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tkeep_int),4);
        bufp->chgBit(oldp+102,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tvalid_int));
        bufp->chgBit(oldp+103,((1U & (~ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg)))));
        bufp->chgBit(oldp+104,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tlast_int));
        bufp->chgCData(oldp+105,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tid_reg),8);
        bufp->chgCData(oldp+106,(vlSelfRef.tb__DOT__dut__DOT__m_axis_read_data_tdest_reg),8);
        bufp->chgCData(oldp+107,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg),6);
        bufp->chgCData(oldp+108,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg),6);
        bufp->chgBit(oldp+109,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_half_full_reg));
        bufp->chgBit(oldp+110,(((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg) 
                                == (0x20U ^ (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg)))));
        bufp->chgBit(oldp+111,(((IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_rd_ptr_reg) 
                                == (IData)(vlSelfRef.tb__DOT__dut__DOT__out_fifo_wr_ptr_reg))));
        bufp->chgIData(oldp+112,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[0]),32);
        bufp->chgIData(oldp+113,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[1]),32);
        bufp->chgIData(oldp+114,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[2]),32);
        bufp->chgIData(oldp+115,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[3]),32);
        bufp->chgIData(oldp+116,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[4]),32);
        bufp->chgIData(oldp+117,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[5]),32);
        bufp->chgIData(oldp+118,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[6]),32);
        bufp->chgIData(oldp+119,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[7]),32);
        bufp->chgIData(oldp+120,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[8]),32);
        bufp->chgIData(oldp+121,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[9]),32);
        bufp->chgIData(oldp+122,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[10]),32);
        bufp->chgIData(oldp+123,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[11]),32);
        bufp->chgIData(oldp+124,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[12]),32);
        bufp->chgIData(oldp+125,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[13]),32);
        bufp->chgIData(oldp+126,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[14]),32);
        bufp->chgIData(oldp+127,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[15]),32);
        bufp->chgIData(oldp+128,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[16]),32);
        bufp->chgIData(oldp+129,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[17]),32);
        bufp->chgIData(oldp+130,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[18]),32);
        bufp->chgIData(oldp+131,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[19]),32);
        bufp->chgIData(oldp+132,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[20]),32);
        bufp->chgIData(oldp+133,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[21]),32);
        bufp->chgIData(oldp+134,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[22]),32);
        bufp->chgIData(oldp+135,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[23]),32);
        bufp->chgIData(oldp+136,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[24]),32);
        bufp->chgIData(oldp+137,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[25]),32);
        bufp->chgIData(oldp+138,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[26]),32);
        bufp->chgIData(oldp+139,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[27]),32);
        bufp->chgIData(oldp+140,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[28]),32);
        bufp->chgIData(oldp+141,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[29]),32);
        bufp->chgIData(oldp+142,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[30]),32);
        bufp->chgIData(oldp+143,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdata[31]),32);
        bufp->chgCData(oldp+144,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[0]),4);
        bufp->chgCData(oldp+145,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[1]),4);
        bufp->chgCData(oldp+146,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[2]),4);
        bufp->chgCData(oldp+147,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[3]),4);
        bufp->chgCData(oldp+148,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[4]),4);
        bufp->chgCData(oldp+149,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[5]),4);
        bufp->chgCData(oldp+150,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[6]),4);
        bufp->chgCData(oldp+151,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[7]),4);
        bufp->chgCData(oldp+152,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[8]),4);
        bufp->chgCData(oldp+153,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[9]),4);
        bufp->chgCData(oldp+154,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[10]),4);
        bufp->chgCData(oldp+155,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[11]),4);
        bufp->chgCData(oldp+156,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[12]),4);
        bufp->chgCData(oldp+157,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[13]),4);
        bufp->chgCData(oldp+158,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[14]),4);
        bufp->chgCData(oldp+159,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[15]),4);
        bufp->chgCData(oldp+160,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[16]),4);
        bufp->chgCData(oldp+161,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[17]),4);
        bufp->chgCData(oldp+162,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[18]),4);
        bufp->chgCData(oldp+163,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[19]),4);
        bufp->chgCData(oldp+164,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[20]),4);
        bufp->chgCData(oldp+165,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[21]),4);
        bufp->chgCData(oldp+166,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[22]),4);
        bufp->chgCData(oldp+167,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[23]),4);
        bufp->chgCData(oldp+168,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[24]),4);
        bufp->chgCData(oldp+169,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[25]),4);
        bufp->chgCData(oldp+170,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[26]),4);
        bufp->chgCData(oldp+171,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[27]),4);
        bufp->chgCData(oldp+172,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[28]),4);
        bufp->chgCData(oldp+173,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[29]),4);
        bufp->chgCData(oldp+174,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[30]),4);
        bufp->chgCData(oldp+175,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tkeep[31]),4);
        bufp->chgBit(oldp+176,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[0]));
        bufp->chgBit(oldp+177,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[1]));
        bufp->chgBit(oldp+178,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[2]));
        bufp->chgBit(oldp+179,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[3]));
        bufp->chgBit(oldp+180,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[4]));
        bufp->chgBit(oldp+181,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[5]));
        bufp->chgBit(oldp+182,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[6]));
        bufp->chgBit(oldp+183,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[7]));
        bufp->chgBit(oldp+184,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[8]));
        bufp->chgBit(oldp+185,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[9]));
        bufp->chgBit(oldp+186,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[10]));
        bufp->chgBit(oldp+187,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[11]));
        bufp->chgBit(oldp+188,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[12]));
        bufp->chgBit(oldp+189,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[13]));
        bufp->chgBit(oldp+190,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[14]));
        bufp->chgBit(oldp+191,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[15]));
        bufp->chgBit(oldp+192,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[16]));
        bufp->chgBit(oldp+193,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[17]));
        bufp->chgBit(oldp+194,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[18]));
        bufp->chgBit(oldp+195,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[19]));
        bufp->chgBit(oldp+196,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[20]));
        bufp->chgBit(oldp+197,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[21]));
        bufp->chgBit(oldp+198,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[22]));
        bufp->chgBit(oldp+199,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[23]));
        bufp->chgBit(oldp+200,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[24]));
        bufp->chgBit(oldp+201,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[25]));
        bufp->chgBit(oldp+202,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[26]));
        bufp->chgBit(oldp+203,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[27]));
        bufp->chgBit(oldp+204,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[28]));
        bufp->chgBit(oldp+205,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[29]));
        bufp->chgBit(oldp+206,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[30]));
        bufp->chgBit(oldp+207,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tlast[31]));
        bufp->chgCData(oldp+208,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[0]),8);
        bufp->chgCData(oldp+209,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[1]),8);
        bufp->chgCData(oldp+210,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[2]),8);
        bufp->chgCData(oldp+211,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[3]),8);
        bufp->chgCData(oldp+212,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[4]),8);
        bufp->chgCData(oldp+213,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[5]),8);
        bufp->chgCData(oldp+214,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[6]),8);
        bufp->chgCData(oldp+215,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[7]),8);
        bufp->chgCData(oldp+216,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[8]),8);
        bufp->chgCData(oldp+217,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[9]),8);
        bufp->chgCData(oldp+218,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[10]),8);
        bufp->chgCData(oldp+219,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[11]),8);
        bufp->chgCData(oldp+220,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[12]),8);
        bufp->chgCData(oldp+221,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[13]),8);
        bufp->chgCData(oldp+222,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[14]),8);
        bufp->chgCData(oldp+223,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[15]),8);
        bufp->chgCData(oldp+224,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[16]),8);
        bufp->chgCData(oldp+225,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[17]),8);
        bufp->chgCData(oldp+226,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[18]),8);
        bufp->chgCData(oldp+227,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[19]),8);
        bufp->chgCData(oldp+228,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[20]),8);
        bufp->chgCData(oldp+229,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[21]),8);
        bufp->chgCData(oldp+230,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[22]),8);
        bufp->chgCData(oldp+231,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[23]),8);
        bufp->chgCData(oldp+232,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[24]),8);
        bufp->chgCData(oldp+233,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[25]),8);
        bufp->chgCData(oldp+234,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[26]),8);
        bufp->chgCData(oldp+235,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[27]),8);
        bufp->chgCData(oldp+236,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[28]),8);
        bufp->chgCData(oldp+237,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[29]),8);
        bufp->chgCData(oldp+238,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[30]),8);
        bufp->chgCData(oldp+239,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tid[31]),8);
        bufp->chgCData(oldp+240,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[0]),8);
        bufp->chgCData(oldp+241,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[1]),8);
        bufp->chgCData(oldp+242,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[2]),8);
        bufp->chgCData(oldp+243,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[3]),8);
        bufp->chgCData(oldp+244,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[4]),8);
        bufp->chgCData(oldp+245,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[5]),8);
        bufp->chgCData(oldp+246,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[6]),8);
        bufp->chgCData(oldp+247,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[7]),8);
        bufp->chgCData(oldp+248,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[8]),8);
        bufp->chgCData(oldp+249,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[9]),8);
        bufp->chgCData(oldp+250,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[10]),8);
        bufp->chgCData(oldp+251,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[11]),8);
        bufp->chgCData(oldp+252,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[12]),8);
        bufp->chgCData(oldp+253,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[13]),8);
        bufp->chgCData(oldp+254,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[14]),8);
        bufp->chgCData(oldp+255,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[15]),8);
        bufp->chgCData(oldp+256,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[16]),8);
        bufp->chgCData(oldp+257,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[17]),8);
        bufp->chgCData(oldp+258,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[18]),8);
        bufp->chgCData(oldp+259,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[19]),8);
        bufp->chgCData(oldp+260,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[20]),8);
        bufp->chgCData(oldp+261,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[21]),8);
        bufp->chgCData(oldp+262,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[22]),8);
        bufp->chgCData(oldp+263,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[23]),8);
        bufp->chgCData(oldp+264,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[24]),8);
        bufp->chgCData(oldp+265,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[25]),8);
        bufp->chgCData(oldp+266,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[26]),8);
        bufp->chgCData(oldp+267,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[27]),8);
        bufp->chgCData(oldp+268,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[28]),8);
        bufp->chgCData(oldp+269,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[29]),8);
        bufp->chgCData(oldp+270,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[30]),8);
        bufp->chgCData(oldp+271,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tdest[31]),8);
        bufp->chgBit(oldp+272,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[0]));
        bufp->chgBit(oldp+273,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[1]));
        bufp->chgBit(oldp+274,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[2]));
        bufp->chgBit(oldp+275,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[3]));
        bufp->chgBit(oldp+276,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[4]));
        bufp->chgBit(oldp+277,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[5]));
        bufp->chgBit(oldp+278,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[6]));
        bufp->chgBit(oldp+279,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[7]));
        bufp->chgBit(oldp+280,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[8]));
        bufp->chgBit(oldp+281,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[9]));
        bufp->chgBit(oldp+282,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[10]));
        bufp->chgBit(oldp+283,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[11]));
        bufp->chgBit(oldp+284,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[12]));
        bufp->chgBit(oldp+285,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[13]));
        bufp->chgBit(oldp+286,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[14]));
        bufp->chgBit(oldp+287,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[15]));
        bufp->chgBit(oldp+288,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[16]));
        bufp->chgBit(oldp+289,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[17]));
        bufp->chgBit(oldp+290,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[18]));
        bufp->chgBit(oldp+291,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[19]));
        bufp->chgBit(oldp+292,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[20]));
        bufp->chgBit(oldp+293,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[21]));
        bufp->chgBit(oldp+294,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[22]));
        bufp->chgBit(oldp+295,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[23]));
        bufp->chgBit(oldp+296,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[24]));
        bufp->chgBit(oldp+297,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[25]));
        bufp->chgBit(oldp+298,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[26]));
        bufp->chgBit(oldp+299,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[27]));
        bufp->chgBit(oldp+300,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[28]));
        bufp->chgBit(oldp+301,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[29]));
        bufp->chgBit(oldp+302,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[30]));
        bufp->chgBit(oldp+303,(vlSelfRef.tb__DOT__dut__DOT__out_fifo_tuser[31]));
    }
    bufp->chgBit(oldp+304,(vlSelfRef.clk));
    bufp->chgBit(oldp+305,(vlSelfRef.rst));
}

void Vtb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root__trace_cleanup\n"); );
    // Init
    Vtb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb___024root*>(voidSelf);
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
