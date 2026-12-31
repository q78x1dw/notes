# vars consts assignments

```zig
var n: u8 = 50;
n = n + 5; //similar to c
const pi: u32 = 314159;
```

## integer
- `const a6: u16='\u{0041}';` unicode codepoint
- `const t1: u16='14_689_520';` underscore as a separator
- `const t1: u16='0xe0_24_f0';`

## floats
ieee-754 FP numbers.
only `f16` `f32` `f64` `f80` `f128` 

zig DN have implicit type casts. so `var foo: u16 = 49876; var bar: f16 = foo;` is an error because f16 can't represent 49876;

## type casts & conversions
`const i_u32: u32 = @intcast(i);`


## built-in sizes
`var x: usize = 1;` is similar to `size_t`

## arrays

```zig
var foo [3]u32 = [3]u32{42, 108, 5423};
var foo = [_]u32{42, 108, 5423};        // let zig detect the len
const len = foo.len;
```

**comptime** array concatenate: `const c = a ++ b ++ [_]u8{5}`
repeat: `[len]u8 = std.simd.repeat(len, [_]u8{1,0,0,1});` repeat 2nd arg to the desired length

### `@splat`
`entries: [place_count]?NoteBookEntry = @splat(null);` init with `null`.

### slices

dynamically point to a start item and provide a length.  useful when passing an array as a function arg?

stored as a pointer and a length.

```zig
const foo = digits[x..y];       // is {x, x+1, x+2, ..., y-1};
// excludes the end `y`
const foo = digits[0..];        // is {0, 1, 2, 3, ....};
```
type name is `varname: []u8`

> **notice**
> in zig: `[number]int` is a array, `[_]int` is a array (omitted length)
> and `[]int` is a SLICE.


## string

like c strings. `const foo = "Hello"` almost same as `const foo = [_]u8{'H', 'e', 'l', 'l', 'o' };`

could be indexed concatenated.

### string + pointer
`const zen12: *const [21]u8 = "Memory is a resource.";` is equivalent to?

### multi-line str

```zig
const test =        // no `""` surrounded
    \\Line 1
    \\Line 2
    \\Line 3
;
```

`std.debug.print()`
`std.debug.print("{} {} {}\n", .{n, pi, negative_eleven });`
param 2 -> anonymous list literal


### slice of string
`var foo: []const u8 = "foobar"[0..3];`
    - `foo` is a slice that is by itself mutable
    - `foo` stores read-only reference of the "foobar" str.
        - "foobar" is a string literal so use `[]const`!

a "string" in zig is a slice `[]const u8`;
many-item pointers could be converted to a str as long as it is converted to a SLICE.

## enum
like error sets. `const Fruit = enum{ apple, pear, orange };`

enums are integers. could be assigned explicitly. e.g.
```zig
const Color = enum(u32) {
    red = 0xff0000, green = 0x00ff00, blue=0x0000ff,
};
```


## struct

`const Character = struct { role: Role, gold: u32, exp: u32, };`
`var char = Character{.role=Role.wizard, ..., .exp=10, };`
A `struct` type exists as an constant val in zig. *graceful*

structs could be passed as a value. like c.

## union

```zig
const Foo = union {
    small: u8,
    medium: u32,
    large: u64
};
```
similar to `struct`

### tagged union
store an enum value of *which field is active*

```zig

const FooTag = enum{ small, medium, large };

const Foo = union(FooTag) {
    small: u8,
    medium: u32,
    large: u64,
};
// and use
var f = Foo{ .small = 10 };

switch (f) {        // f is treated like an enum so no need to 'else' here
    .small => |my_small| do_something(my_small),
    .medium => |my_medium| do_something(my_medium),
    .large => |my_large| do_something(my_large),
}
```
and the separated enum could be omitted by an 1-line expr:
`const Foo= union(enum){ small:u8, medium:u32, large:u64 };`

### method
union is also a namespace and can have member funcs!

## optional value

```zig
var foo: ?u32 = 10;     // ? means foo can be `null`
//  null is not anything.
foo = null;
if (foo == null) die();

var bar = foo orelse 2;     // like `catch`. bar is 2 if foo is null
```
this is similar to error unions.

```zig
var foo: u32!MyErrorType = 10;

foo = MyErrorType.Bar;
foo catch die();
var bar = foo catch 2;
```

> ## summary of 'no value'
> - undefined   `var foo: u8 = undefined;`  not assigning a val yet.
> - null        `var foo: ?u8 = null;`      no value.
> - error       `var foo: MyError!u8 = BadError;`   like `null` but indicates that the *regular* value does not exist.
> - void        `var foo: void = {};`   indicates a **zero-bit value** that does not generate code. Only semantic
>   - i think that it does not make much sense except the void-return funcs.

