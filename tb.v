// tb.v - self-contained Verilog testbench for axi_dma_rd
`timescale 1ns/1ps

module tb(  input wire clk,    // driven from C++
            input wire rst     // driven from C++
    );

    // parameters (match those in your DUT or override as needed)
    localparam AXI_DATA_WIDTH = 32;
    localparam AXI_ADDR_WIDTH = 16;
    localparam LEN_WIDTH = 20;
    localparam TAG_WIDTH = 8;
    localparam AXIS_DATA_WIDTH = AXI_DATA_WIDTH;
    localparam AXIS_KEEP_WIDTH = AXIS_DATA_WIDTH/8;
    localparam AXIS_ID_WIDTH = 8;
    localparam AXIS_DEST_WIDTH = 8;
    localparam AXIS_USER_WIDTH = 1;
    localparam OUTPUT_FIFO_ADDR_WIDTH = 5;

    // ------------------------------------------------------------
    // clock / reset
    // ------------------------------------------------------------

    // reg clk = 0;
    // reg rst = 1;
    // always #5 clk = ~clk; // 100 MHz

    // initial begin
    //     // $dumpfile("tb.vcd");
    //     // $dumpvars(0, tb);
    //     #100 rst = 0;
    // end

    // ------------------------------------------------------------
    // DUT interface signals
    // ------------------------------------------------------------
    // AXI read descriptor input (to DUT)
    reg  [AXI_ADDR_WIDTH-1:0]  s_axis_read_desc_addr  = 0;
    reg  [LEN_WIDTH-1:0]       s_axis_read_desc_len   = 0;
    reg  [TAG_WIDTH-1:0]       s_axis_read_desc_tag   = 0;
    reg  [AXIS_ID_WIDTH-1:0]   s_axis_read_desc_id    = 0;
    reg  [AXIS_DEST_WIDTH-1:0] s_axis_read_desc_dest  = 0;
    reg  [AXIS_USER_WIDTH-1:0] s_axis_read_desc_user  = 0;
    reg                        s_axis_read_desc_valid = 0;
    wire                       s_axis_read_desc_ready;

    // AXI read descriptor status output (from DUT)
    wire [TAG_WIDTH-1:0]       m_axis_read_desc_status_tag;
    wire [3:0]                 m_axis_read_desc_status_error;
    wire                       m_axis_read_desc_status_valid;

    // AXIS read data output (from DUT)
    wire [AXIS_DATA_WIDTH-1:0] m_axis_read_data_tdata;
    wire [AXIS_KEEP_WIDTH-1:0] m_axis_read_data_tkeep;
    wire                       m_axis_read_data_tvalid;
    reg                        m_axis_read_data_tready = 1;
    wire                       m_axis_read_data_tlast;
    wire [AXIS_ID_WIDTH-1:0]   m_axis_read_data_tid;
    wire [AXIS_DEST_WIDTH-1:0] m_axis_read_data_tdest;
    wire [AXIS_USER_WIDTH-1:0] m_axis_read_data_tuser;

    // AXI master interface (from DUT)
    wire [AXIS_ID_WIDTH-1:0]    m_axi_arid;
    wire [AXI_ADDR_WIDTH-1:0]   m_axi_araddr;
    wire [7:0]                  m_axi_arlen;
    wire [2:0]                  m_axi_arsize;
    wire [1:0]                  m_axi_arburst;
    wire                        m_axi_arlock;
    wire [3:0]                  m_axi_arcache;
    wire [2:0]                  m_axi_arprot;
    wire                        m_axi_arvalid;
    reg                         m_axi_arready = 0;

    // AXI read data channel (inputs to DUT) - driven by the memory model below
    reg  [AXIS_ID_WIDTH-1:0]    m_axi_rid    = 0;
    reg  [AXI_DATA_WIDTH-1:0]   m_axi_rdata  = 0;
    reg  [1:0]                  m_axi_rresp  = 2'b00;
    reg                         m_axi_rlast  = 0;
    reg                         m_axi_rvalid = 0;
    wire                        m_axi_rready;

    // Configuration
    wire                        enable = 1'b1;

    // ------------------------------------------------------------
    // Instantiate DUT (axi_dma_rd.v should be in the same directory)
    // ------------------------------------------------------------
axi_dma_rd #(
    .AXI_DATA_WIDTH(AXI_DATA_WIDTH),
    .AXI_ADDR_WIDTH(AXI_ADDR_WIDTH),
    .LEN_WIDTH(LEN_WIDTH),
    .TAG_WIDTH(TAG_WIDTH),
    .AXIS_DATA_WIDTH(AXIS_DATA_WIDTH),
    .AXIS_ID_WIDTH(AXIS_ID_WIDTH),
    .AXIS_DEST_WIDTH(AXIS_DEST_WIDTH),
    .AXIS_USER_WIDTH(AXIS_USER_WIDTH),
    .ENABLE_UNALIGNED(0)
)dut (
        .clk(clk),
        .rst(rst),

        // descriptor input
        .s_axis_read_desc_addr(s_axis_read_desc_addr),
        .s_axis_read_desc_len(s_axis_read_desc_len),
        .s_axis_read_desc_tag(s_axis_read_desc_tag),
        .s_axis_read_desc_id(s_axis_read_desc_id),
        .s_axis_read_desc_dest(s_axis_read_desc_dest),
        .s_axis_read_desc_user(s_axis_read_desc_user),
        .s_axis_read_desc_valid(s_axis_read_desc_valid),
        .s_axis_read_desc_ready(s_axis_read_desc_ready),

        // descriptor status output
        .m_axis_read_desc_status_tag(m_axis_read_desc_status_tag),
        .m_axis_read_desc_status_error(m_axis_read_desc_status_error),
        .m_axis_read_desc_status_valid(m_axis_read_desc_status_valid),

        // AXIS read data output
        .m_axis_read_data_tdata(m_axis_read_data_tdata),
        .m_axis_read_data_tkeep(m_axis_read_data_tkeep),
        .m_axis_read_data_tvalid(m_axis_read_data_tvalid),
        .m_axis_read_data_tready(m_axis_read_data_tready),
        .m_axis_read_data_tlast(m_axis_read_data_tlast),
        .m_axis_read_data_tid(m_axis_read_data_tid),
        .m_axis_read_data_tdest(m_axis_read_data_tdest),
        .m_axis_read_data_tuser(m_axis_read_data_tuser),

        // AXI master interface
        .m_axi_arid(m_axi_arid),
        .m_axi_araddr(m_axi_araddr),
        .m_axi_arlen(m_axi_arlen),
        .m_axi_arsize(m_axi_arsize),
        .m_axi_arburst(m_axi_arburst),
        .m_axi_arlock(m_axi_arlock),
        .m_axi_arcache(m_axi_arcache),
        .m_axi_arprot(m_axi_arprot),
        .m_axi_arvalid(m_axi_arvalid),
        .m_axi_arready(m_axi_arready),
        .m_axi_rid(m_axi_rid),
        .m_axi_rdata(m_axi_rdata),
        .m_axi_rresp(m_axi_rresp),
        .m_axi_rlast(m_axi_rlast),
        .m_axi_rvalid(m_axi_rvalid),
        .m_axi_rready(m_axi_rready),

        // config
        .enable(enable)
    );

    // ------------------------------------------------------------
    // Simple AXI read-only memory model (responds to AR with bursts)
    // ------------------------------------------------------------
    reg [15:0] mem_beat_count = 0;
    reg [15:0] mem_ar_len = 0;
    reg [AXI_ADDR_WIDTH-1:0] mem_base = 0;
    reg mem_busy = 0;

    always @(posedge clk) begin
        if (rst) begin
            m_axi_arready <= 0;
            m_axi_rvalid  <= 0;
            m_axi_rlast   <= 0;
            mem_busy <= 0;
            mem_beat_count <= 0;
            mem_ar_len <= 0;
            m_axi_rdata <= 0;
            m_axi_rid <= 0;
            m_axi_rresp <= 2'b00;
        end else begin
            // Accept AR (one-cycle acceptance)
            if (!mem_busy && m_axi_arvalid) begin
                m_axi_arready <= 1;
                mem_base <= m_axi_araddr;
                mem_ar_len <= {8'd0, m_axi_arlen}; // zero-extend
                mem_beat_count <= 0;
                mem_busy <= 1;
                m_axi_rvalid <= 0;
                m_axi_rlast <= 0;
                m_axi_rid <= m_axi_arid;
            end else begin
                m_axi_arready <= 0;
            end

            // Produce R beats when busy; one beat per cycle if DUT RREADY asserted
            if (mem_busy) begin
                m_axi_rvalid <= 1;
                // pattern: data = base + beat index (zero-extended)
                m_axi_rdata <= {{(AXI_DATA_WIDTH-16){1'b0}}, mem_beat_count};
                m_axi_rresp <= 2'b00;
                if (mem_beat_count == mem_ar_len) begin
                    m_axi_rlast <= 1;
                end else begin
                    m_axi_rlast <= 0;
                end

                if (m_axi_rvalid && m_axi_rready) begin
                    mem_beat_count <= mem_beat_count + 1;
                    if (mem_beat_count > mem_ar_len) begin
                        mem_busy <= 0;
                        m_axi_rvalid <= 0;
                        m_axi_rlast <= 0;
                    end
                end
            end else begin
                m_axi_rvalid <= 0;
                m_axi_rlast <= 0;
            end
        end
    end

    // ------------------------------------------------------------
    // Test scenario (drive descriptors from this testbench)
    // Use blocking = assignments in initial to avoid INITIALDLY warnings.
    // ------------------------------------------------------------
    initial begin
        // wait until reset de-asserted
        @(negedge rst);
        @(posedge clk);

        // issue a descriptor
        s_axis_read_desc_addr  = 16'h0010;   // address in AXI words (module expects word counts)
        s_axis_read_desc_len   = 64;         // length in words
        s_axis_read_desc_tag   = 8'hAA;
        s_axis_read_desc_id    = 8'h0;
        s_axis_read_desc_dest  = 8'h0;
        s_axis_read_desc_user  = 1'b0;
        s_axis_read_desc_valid = 1;
        @(posedge clk);
        s_axis_read_desc_valid = 0;

        // wait for descriptor completion
        wait (m_axis_read_desc_status_valid == 1);
        $display("Descriptor completed: tag=0x%0h err=0x%0h", m_axis_read_desc_status_tag, m_axis_read_desc_status_error);

        // run a little longer to capture AXIS traffic
        #20000;
        $finish;
    end

    // Monitor AXIS data
    always @(posedge clk) begin
        if (m_axis_read_data_tvalid && m_axis_read_data_tready) begin
            $display("AXIS: data=0x%0h keep=0x%0h last=%0d", m_axis_read_data_tdata, m_axis_read_data_tkeep, m_axis_read_data_tlast);
        end
    end

endmodule
