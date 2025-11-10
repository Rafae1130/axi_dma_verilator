// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb.h for the primary calling header

#ifndef VERILATED_VTB___024ROOT_H_
#define VERILATED_VTB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        CData/*7:0*/ tb__DOT__s_axis_read_desc_tag;
        CData/*7:0*/ tb__DOT__s_axis_read_desc_id;
        CData/*7:0*/ tb__DOT__s_axis_read_desc_dest;
        CData/*0:0*/ tb__DOT__s_axis_read_desc_user;
        CData/*0:0*/ tb__DOT__s_axis_read_desc_valid;
        CData/*0:0*/ tb__DOT__m_axi_arready;
        CData/*7:0*/ tb__DOT__m_axi_rid;
        CData/*1:0*/ tb__DOT__m_axi_rresp;
        CData/*0:0*/ tb__DOT__m_axi_rlast;
        CData/*0:0*/ tb__DOT__m_axi_rvalid;
        CData/*0:0*/ tb__DOT__mem_busy;
        CData/*0:0*/ tb__DOT__dut__DOT__axi_state_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__axi_state_next;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_state_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_state_next;
        CData/*0:0*/ tb__DOT__dut__DOT__transfer_in_save;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_ready;
        CData/*1:0*/ tb__DOT__dut__DOT__axis_cmd_offset_reg;
        CData/*1:0*/ tb__DOT__dut__DOT__axis_cmd_offset_next;
        CData/*1:0*/ tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_reg;
        CData/*1:0*/ tb__DOT__dut__DOT__axis_cmd_last_cycle_offset_next;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_bubble_cycle_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_bubble_cycle_next;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_cmd_tag_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_cmd_tag_next;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_cmd_axis_id_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_cmd_axis_id_next;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_cmd_axis_dest_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_cmd_axis_dest_next;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_axis_user_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_axis_user_next;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_valid_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_cmd_valid_next;
        CData/*1:0*/ tb__DOT__dut__DOT__offset_reg;
        CData/*1:0*/ tb__DOT__dut__DOT__offset_next;
        CData/*1:0*/ tb__DOT__dut__DOT__last_cycle_offset_reg;
        CData/*1:0*/ tb__DOT__dut__DOT__last_cycle_offset_next;
        CData/*0:0*/ tb__DOT__dut__DOT__input_active_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__input_active_next;
        CData/*0:0*/ tb__DOT__dut__DOT__output_active_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__output_active_next;
        CData/*0:0*/ tb__DOT__dut__DOT__bubble_cycle_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__bubble_cycle_next;
        CData/*0:0*/ tb__DOT__dut__DOT__first_cycle_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__first_cycle_next;
        CData/*0:0*/ tb__DOT__dut__DOT__output_last_cycle_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__output_last_cycle_next;
        CData/*1:0*/ tb__DOT__dut__DOT__rresp_reg;
        CData/*1:0*/ tb__DOT__dut__DOT__rresp_next;
        CData/*7:0*/ tb__DOT__dut__DOT__tag_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__tag_next;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_id_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_id_next;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_dest_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__axis_dest_next;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_user_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__axis_user_next;
        CData/*0:0*/ tb__DOT__dut__DOT__s_axis_read_desc_ready_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__s_axis_read_desc_ready_next;
        CData/*7:0*/ tb__DOT__dut__DOT__m_axis_read_desc_status_tag_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__m_axis_read_desc_status_tag_next;
        CData/*3:0*/ tb__DOT__dut__DOT__m_axis_read_desc_status_error_reg;
    };
    struct {
        CData/*3:0*/ tb__DOT__dut__DOT__m_axis_read_desc_status_error_next;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_desc_status_valid_next;
        CData/*7:0*/ tb__DOT__dut__DOT__m_axi_arlen_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__m_axi_arlen_next;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axi_arvalid_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axi_arvalid_next;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axi_rready_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axi_rready_next;
        CData/*3:0*/ tb__DOT__dut__DOT__m_axis_read_data_tkeep_int;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_data_tvalid_int;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_data_tlast_int;
        CData/*3:0*/ tb__DOT__dut__DOT__m_axis_read_data_tkeep_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_data_tvalid_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_data_tlast_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__m_axis_read_data_tid_reg;
        CData/*7:0*/ tb__DOT__dut__DOT__m_axis_read_data_tdest_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__m_axis_read_data_tuser_reg;
        CData/*5:0*/ tb__DOT__dut__DOT__out_fifo_wr_ptr_reg;
        CData/*5:0*/ tb__DOT__dut__DOT__out_fifo_rd_ptr_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__out_fifo_half_full_reg;
        CData/*0:0*/ tb__DOT__dut__DOT__out_fifo_full;
        CData/*0:0*/ tb__DOT__dut__DOT__out_fifo_empty;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb__DOT__dut__DOT__m_axis_read_desc_status_valid_reg__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb__DOT__s_axis_read_desc_addr;
        SData/*15:0*/ tb__DOT__mem_beat_count;
        SData/*15:0*/ tb__DOT__mem_ar_len;
        SData/*15:0*/ tb__DOT__mem_base;
        SData/*15:0*/ tb__DOT__dut__DOT__addr_reg;
        SData/*15:0*/ tb__DOT__dut__DOT__addr_next;
        SData/*15:0*/ tb__DOT__dut__DOT__m_axi_araddr_reg;
        SData/*15:0*/ tb__DOT__dut__DOT__m_axi_araddr_next;
        IData/*19:0*/ tb__DOT__s_axis_read_desc_len;
        IData/*31:0*/ tb__DOT__m_axi_rdata;
        IData/*19:0*/ tb__DOT__dut__DOT__op_word_count_reg;
        IData/*19:0*/ tb__DOT__dut__DOT__op_word_count_next;
        IData/*19:0*/ tb__DOT__dut__DOT__tr_word_count_reg;
        IData/*19:0*/ tb__DOT__dut__DOT__tr_word_count_next;
        IData/*18:0*/ tb__DOT__dut__DOT__axis_cmd_input_cycle_count_reg;
        IData/*18:0*/ tb__DOT__dut__DOT__axis_cmd_input_cycle_count_next;
        IData/*18:0*/ tb__DOT__dut__DOT__axis_cmd_output_cycle_count_reg;
        IData/*18:0*/ tb__DOT__dut__DOT__axis_cmd_output_cycle_count_next;
        IData/*18:0*/ tb__DOT__dut__DOT__input_cycle_count_reg;
        IData/*18:0*/ tb__DOT__dut__DOT__input_cycle_count_next;
        IData/*18:0*/ tb__DOT__dut__DOT__output_cycle_count_reg;
        IData/*18:0*/ tb__DOT__dut__DOT__output_cycle_count_next;
        IData/*31:0*/ tb__DOT__dut__DOT__save_axi_rdata_reg;
        IData/*31:0*/ tb__DOT__dut__DOT__shift_axi_rdata;
        IData/*31:0*/ tb__DOT__dut__DOT__m_axis_read_data_tdata_int;
        IData/*31:0*/ tb__DOT__dut__DOT__m_axis_read_data_tdata_reg;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 32> tb__DOT__dut__DOT__out_fifo_tdata;
        VlUnpacked<CData/*3:0*/, 32> tb__DOT__dut__DOT__out_fifo_tkeep;
        VlUnpacked<CData/*0:0*/, 32> tb__DOT__dut__DOT__out_fifo_tlast;
        VlUnpacked<CData/*7:0*/, 32> tb__DOT__dut__DOT__out_fifo_tid;
        VlUnpacked<CData/*7:0*/, 32> tb__DOT__dut__DOT__out_fifo_tdest;
        VlUnpacked<CData/*0:0*/, 32> tb__DOT__dut__DOT__out_fifo_tuser;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    VlTriggerScheduler __VtrigSched_hd007e342__0;
    VlTriggerScheduler __VtrigSched_h6303517e__0;
    VlTriggerScheduler __VtrigSched_hfd607e03__0;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb___024root(Vtb__Syms* symsp, const char* v__name);
    ~Vtb___024root();
    VL_UNCOPYABLE(Vtb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
