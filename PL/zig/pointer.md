# Pointers!

```zig
const num1_pointer: *u8 = &num1     // declaration
num2 = bar.*;                       // dereference is different from C.
```

## `const`

|zig                    |C                      | meaning
|---------------        |---------------        |-----------
|`var a: *u8`           |`u8_t *a`              | 0=rw, *=rw
|`var a: *const u8`     |`u8_t *const a`        | 0=rw, *=r
|`const a: *const u8`   |`u8_t const *const a`  | 0=r, *=r


## pointers of `struct`

pointers needn't to be dereferenced first before accessing the struct's filds. 
`pv.x` == `pv->x` in C == `pv.*.x`

## many-item pointers
many-item pointer is different from single-item pointer(unlike C)
`const zen_manyptr: [*]const u8 = zen12;`

## summary of pointers
|   symbol      | meaning       
|---------------|---------------
| `u8`          | 1 u8
| `*u8`         | ref of 1 u8   (one-item ptr)
| `[2]u8`       | 2 u8s
| `[*]u8`       | ref to **unknown number** of u8s  (many-item ptr)
| `[*]const u8` | SAA, but const
| `*[2] u8`     | ref to **2** u8s  (many-item ptr)
|`*const [2] u8`| SAA, but const
| `[] u8`       | slice (pointer + length?)
| `[]const u8`  | const slice

