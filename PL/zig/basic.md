# ziglang basics

```zig
const std = @import("std");
pub fn main() void {
    std.debug.print("Hello world\n", .{});
}
```

`@import`
return val == represented code; Must be a constant because comptime

## quoted identifiers
`@"quoted ident"`
`const 55_rows: i32 = 55;`      -> wrong;

`const @"55_rows": i32 = 55;`   -> true;
