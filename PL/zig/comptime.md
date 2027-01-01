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

### passing a type to a function

**this is used to provide e.g. generic types**
type is only avaliable at compime. so need to write`comptime`

like generic types in c++, multiple copies of object code dealing with the different types are generated

### `anytype`
use with comptime type arguments. `anytype` -> the type is automatically deducted at comptime. a placeholder.


## `inline` loops
this is like a `for` but it will be expanded at comptime.
- `inline for`
- `inline while`

## comptime before any expression
- `comptime llama();`
- `bar = comptime baz();`
- `comptime { bar = baz + diff(); llama(bar);}`
- `var llama = comptime bar: { const baz = diff() + bonk(); break :bar baz;}`
