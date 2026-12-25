# Verilation

## Makefile

`verilator -Wall --trace -cc $(MODULE).sv --exe tb_$(MODULE).cpp`

## testbench

### initialize signals to random values 

In `tb_alu.cpp` : call `Verilated :: commandArgs(argc, argv);`

use `--x-assign unique` `--x-initial unique`

pass `+verilator+rand+reset+2` to `V$(MODULE)`


### reset

### stop

check `Verilated::gotFinish()` : true when `$finish()` called in verilog.

### clock edge counter

### assert-like signal monitering

monitering: check it every cycle.

### random valid generation.

`#include <cstdlib>`


