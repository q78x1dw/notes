# functions

functions are private by default.
```zig
fn sixSeven() u8 {
    return 67;
}

pub fn twoToThe(my_number:u32) u32 {
    return std.math.pow(u32, 2, my_number);
}
```

## methods
1. methods == functs attached to structs (and other type definitions)
2. func that is a member of a struct is "namespaced" within that struct.
3. IF the 1st arg of those funcs is *an instance of the struct* or *a pointer to one* THEN the instance could be used as the namespace.
