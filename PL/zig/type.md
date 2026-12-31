# type casts & coercions

## coercions

1. **less** restrictive -> **more** restrictive
2. smaller -> larger (numeric types)
    - e.g. `u8->u16-u32`
3. `const p:*u8 = &arr;` -> `[*]u8` or `[]u8`
    - so there is `const s: []const u8 = &arr;` or `const s: [*]const u8 = &arr;`
4. 1-item MUTable ptrs can coerce to 1-item ptrs pointing to `[1]u8`;
    - `var five: u8 = 5; var a_five: *[1]u8 = &five;`
5. payload type or `null`   -> optionals
6. payload type or errors   -> error unions
7. `undefined`              -> any type!
8. comptime numbers         -> comptible types

9. tagged unions            -> current tagged enum (so can be used in a switch, etc.)
10. enums coerce to a tagged union when that tagged field is a 0-length type that has only 1 value  (?)
11. 0-bit types(like void)  -> 1-item pointers


