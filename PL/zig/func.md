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

## Built-in functions

they are built-in to the language itself and provide something like a language keyword. many of them have `comptime` parameters.

- `@addWithOverflow(a: anytype, b: anytype) struct{@TypeOf(a,b), u1}`
    - returns a tuple of the result and an overflow bit
- `@bitReverse(integer: anytype) T`

### type Casting operations
- `@backingInt()` get intvalue from a enum value.
- `@intCast(anytype) anytype`
- `@ptrCast(anytype) anytype`

### math operations
*maybe those functions are usually implemented in modern cpus*
- `@sqrt`
- `@sin` `@cos`
- `@exp` `@log`
- `@floor`

### functions that return type
those are named with a big camel case (instead of small camel case)

- `@TypeOf()` return the type common to all input parameters.
    - in zig type is the 1st-class member
- `@This() type` return the innermost namespace the call is in.

#### `@typeInfo(comptime T: type) @import("std").builtin.Type`
this returns a struct holding the info of the type
