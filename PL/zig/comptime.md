# comptime

## literal
numeric literals are `comptime_int` or `comptime_float` and you do not need to specify a size because they won't exist in runtime memory.

but runtime numbers must have a type.
so `var var_int = 12345;` is wrong; the compiler may infer the var_int to be a `comptime_int`;

## `comptime` before a variable declaration
```zig
var bar1 = 5;       // wrong because no runtime type.
comptime var bar2 = 5;  // ok. this is a comptime variable
```

## `comptime` before a function parameter
enforce that the argument passed to the function must be known at comptime.

`std.debug.print`: `fn print(comptime fmt: []const u8, args: anytype) void`
