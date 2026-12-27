# functions
functions are global by default.
```zig
fn sixSeven() u8 {
    return 67;
}

fn twoToThe(my_number:u32) u32 {
    return std.math.pow(u32, 2, my_number);
}
```
