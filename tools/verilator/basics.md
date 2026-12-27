verilator basics
================

## first explorations

### obj_dir

- `.mk` makefiles

- `Valu.h`  Primary design header, converted ALU class definition
- `Valu___024unit.h` : Internal header for `ALU`class, `operation_t`

### c++ testbench

#### headers

- `verilated.h`
- `verilated_vcd_c.h`
- `Valu.h`
- `Valu___024unit.h`

```cpp

int main(int argc, char** argv, char** env) {
    Valu *dut = new Valu;       // instantiate ALU module

    Verilated::traceEverOn(true);     
    VerilatedVcdC *m_trace = new VerilatedVcdC; // trace object.
    dut->trace(m_trace, 5);     // limits the depth to 5 levels.
    m_trace->open("waveform.vcd"); 

    while (sim_time < MAX_SIM_TIME) {
        dut->clk ^= 1;      // alter the clock
        dut->eval();        // re-calculate the circuit status.
        m_trace->dump(sim_time);    // write data
        sim_time++;
    }
        
    m_trace->close();
    delete dut;
    exit(EXIT_SUCCESS);
}

```


### builds

` --exe tb_alu.cpp` specify the testbench.

`$ make -C obj_dir -f Valu.mk Valu`


