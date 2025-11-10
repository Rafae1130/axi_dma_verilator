#!/bin/bash
set -e
VERILATOR=verilator

$VERILATOR -Wall --cc tb.v axi_dma_rd.v --top-module tb --exe sim_main.cpp -CFLAGS "-std=c++14 -O2" --timing --trace \
    -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Wno-PROCASSINIT -Wno-UNUSEDPARAM -Wno-UNUSEDSIGNAL

make -C obj_dir -j -f Vtb.mk Vtb
./obj_dir/Vtb
