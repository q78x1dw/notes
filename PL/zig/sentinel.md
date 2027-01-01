# sentinels

a value that indicates the end of data. e.g. the terminating `\0` in C strs is a sentinel;

a sentinel value couldn't be used a regular value anymore.
## sentinel-terminated arrays, slices, pointers

```zig
const a: [4:0] u32  =   [4:0]u32{1,2,3,4};  // array
/// stores 5 u32 values, the last of which is 0. 
const b: [:0] u32   =  &[4:0]u32{1,2,3,4};  // slice
/// slice b is only allowed to point to 0-terminated arrays
const c: [*:0] u32  =  &[4:0]u32{1,2,3,4};  // many-item ptr.
/// this is like regular many-item ptr but is guaranteed to end in `0`
```
**`c`**何意味

### `std.meta.sentinel(type)`
get the sentinel value of a type. e.g. `const my_sentinel = sentinel(@TypeOf(my_seq));`


## compatibility with c strings

`@Typeof("foo") == *const [3:0]u8`.
`:0` is to ensure compatibility with C strs. this could be coerced to
- array(with sentinel)
- single-item pointer to array
- many-item pointer(with sentinel)

*a many-item pointer without a sentinel does not include the length, hence unsafe to print*

> 077_sentinels2.zig
> ```zig
> const data = "Weird Data!";
> const printable = data[0..11];    // this is a slice hence printable
> /// of which the sliced `data` is a **many-item pointer** instead of an array!!!
> print("{s}\n", .{printable});
> ```

