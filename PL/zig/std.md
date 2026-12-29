# `const std = @import("std");`

## `std.debug`

### `std.debug.print`

`std.debug.print(format, value_list);`

`std.debug.print("{}", .{value});`

`std.debug.print("#{x:0>6}", .{@backingInt(Color.red)});`
> print in hexadecimal, padding `0`, align to right, width 6.

