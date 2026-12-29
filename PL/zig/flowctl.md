# Flow control

## blocks

### `defer`
deferring the code makes it run when the block finishes.
```zig
{
    defer runLater();   // runs when runNow() finishes (when the block finishes)
    runNow();
}
```
*may be used in freeing the resources*
when there are multiple `defer`s in a block they are executed in Reverse order.

## `if`
same as c BUT it only accepts *boolean* vbalues

boolean values are got from `==` `>` `<` `!=`

### one-line
`const foo: u8 = if(a) 2 else 3;` similar to `const uint8_t foo = a?2:3;`

## `while`
same as c.

### `continue`

`while (condition) : (continue expression) {}` is similar to `for(;condition; continue expression) {}` in c.

continue expr is invoked at the end of the loop **or a explicit `continue`**

### `break`

force the loop to end at once. **do not invoke `continue`**


## `for`
unlike c. this is more similar to other langs like python, bash,...

iterate for each elem in a array `for (items) |item| { do sth with 'item' }`

also work for `slice`

### indexed `for`

```zig
// `capture` the index
for (items, 0..) |item, index| {
    // do sth with item and index
}
```

## `switch`

value matches are not tags (not similar to C)

```zig
switch (players) {
    1 => startOnePlayerGame(),          // why use `,` here?
    2 => startTwoPlayerGame(),
    else => {
        alert();
        return GameError.TooManyPlayers;
    }
}
```

is equivalent to `if (players==1) ... else if (players==2) ... else {}`

`switch` must handle all possibilities or have a `else`.

`switch` can also represent a value!
```zig
const a = switch (x) { 1=>9, 2=>16, 3=>7, ... }
```
*making a lut?*

### `unreachable`

tell the compiler that some part of code is unreachable. reaching it makes a error.
use with `else` branch in a switch's `else =>` to indicate that this `else` should not have been reached.


