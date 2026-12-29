# zig basics

```zig
const std = @import("std");
pub fn main() void {
    std.debug.print("Hello world\n", .{});
}
```

`@import`
return val == represented code; Must be a constant because comptime



## vars consts assignments

```zig
var n: u8 = 50;
n = n + 5; //similar to c
const pi: u32 = 314159;
```

### `@intcast`
`const i_u32: u32 = @intcast(i);`


### usize
`var x: usize = 1;` is similar to `size_t`

### arrays

```zig
var foo [3]u32 = [3]u32{42, 108, 5423};
var foo = [_]u32{42, 108, 5423};        // let zig detect the len
const len = foo.len;
```

**comptime** array concatenate: `const c = a ++ b ++ [_]u8{5}`
repeat: `[len]u8 = std.simd.repeat(len, [_]u8{1,0,0,1});` repeat 2nd arg to the desired length

### string

like c strings. `const foo = "Hello"` almost same as `const foo = [_]u8{'H', 'e', 'l', 'l', 'o' };`

could be indexed concatenated.

#### multi-line str

```zig
const test = 
    \\Line 1
    \\Line 2
    \\Line 3
;
```

`std.debug.print()`
`std.debug.print("{} {} {}\n", .{n, pi, negative_eleven });`
param 2 -> anonymous list literal


