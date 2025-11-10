// sim_main.cpp - minimal launcher that drives clk & rst from C++
#include "Vtb.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);

    Vtb* tb = new Vtb; // generated top-level model from top module 'tb'

    // enable tracing
    Verilated::traceEverOn(true);
    VerilatedVcdC* tfp = new VerilatedVcdC;
    tb->trace(tfp, 99);
    tfp->open("tb.vcd");

    // initialize ports (tb->clk and tb->rst are top-level ports now)
    tb->clk = 0;
    tb->rst = 1;
    tb->eval();
    // initial dump at t=0 (one call only)
    tfp->dump(0);

    // release reset after some time / cycles
    const uint64_t RESET_CYCLES = 20; // number of clock half-cycles to hold reset (adjust)
    const uint64_t SIM_CYCLES   = 200000; // number of clock half-cycles to simulate (adjust)

    uint64_t main_time = 0;
    for (uint64_t step = 0; step < 2*SIM_CYCLES && !Verilated::gotFinish(); ++step) {
        // toggle clock every step (half-cycle)
        tb->clk = !tb->clk;

        // deassert reset after RESET_CYCLES half-cycles
        if (step == RESET_CYCLES) tb->rst = 0;

        tb->eval();

        // dump each half-cycle at unique time (use main_time as simulation time)
        ++main_time;
        tfp->dump(main_time);

        // optional: quick exit if the Verilog testbench called $finish
        if (Verilated::gotFinish()) break;
    }

    tfp->close();
    delete tb;
    delete tfp;
    return 0;
}
