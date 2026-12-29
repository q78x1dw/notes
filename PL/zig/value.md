# vars consts assignments

```zig
var n: u8 = 50;
n = n + 5; //similar to c
const pi: u32 = 314159;
```

## `@intcast`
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

## string

like c strings. `const foo = "Hello"` almost same as `const foo = [_]u8{'H', 'e', 'l', 'l', 'o' };`

could be indexed concatenated.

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


## Pointers!

```zig
const num1_pointer: *u8 = &num1     // declaration
num2 = bar.*;                       // dereference is different from C.
```

### `const`

|zig                    |C                      | meaning
|---------------        |---------------        |-----------
|`var a: *u8`           |`u8_t *a`              | 0=rw, *=rw
|`var a: *const u8`     |`u8_t *const a`        | 0=rw, *=r
|`const a: *const u8`   |`u8_t const *const a`  | 0=r, *=r


### pointers of `struct`

pointers needn't to be dereferenced first before accessing the struct's filds. 
`pv.x` == `pv->x` in C == `pv.*.x`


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

