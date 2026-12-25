# verilator

## verificiation of add/sub

### export verilog types

`verilator public` convert type from verilog typedef to c++

**directives** **pragmas**

> every submodule generates a header. so types declared there -> include additional headers in cpp.

### time based stimulus

`time based` : you give stumulus x on time t1, and expect response y on t1+dt.

In our ALU dt is 2 fixed cycles.(pipeline)

#### time based result checking

expect response y on t1+dt.

So : `10` -> `12` , `20` -> `22`.

**Dis Method is rather primitive**

### Randomised transactional testbenches *UVM Style*


