# Flow control

## `defer`
deferring the code makes it run when the block finishes.
```zig
{
    defer runLater();   // runs when runNow() finishes (when the block finishes)
    runNow();
}
```
*may be used in freeing the resources*
when there are multiple `defer`s in a block they are executed in Reverse order.

## loops

### `if`
same as c BUT it only accepts *boolean* vbalues

boolean values are got from `==` `>` `<` `!=`

#### one-line
`const foo: u8 = if(a) 2 else 3;` similar to `const uint8_t foo = a?2:3;`

### `while`
same as c.

#### continue expression

`while (condition) : (continue expression) {}` is similar to `for(;condition; continue expression) {}` in c.

continue expr is invoked at the end of the loop **or a explicit `continue`**
### `continue`
also able to continue a label.
```zig
my_while: while(true) {
    continue :my_while;
}
```

### labeled blocks
`my_label: {...}`

### `break`

force the loop to end at once. **do not invoke `continue`**

#### break to a label
this is useful to avoid `goto`s in C!
```zig
outer_block: {
    while(true) {
        break :outer_block;
    }
    unreachable;
}
```
return a value from break:
```zig
const foo = make_five: {
    const five = 1+1+1+1+1;
    break :make_five five;
}
```

### `for`
unlike c. this is more similar to other langs like python, bash,...

iterate for each elem in a array `for (items) |item| { do sth with 'item' }`

also work for `slice`

#### indexed `for`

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

## `unreachable`

tell the compiler that some part of code is unreachable. reaching it makes a error.
use with `else` branch in a switch's `else =>` to indicate that this `else` should not have been reached.



## `for` and `while` as expressions
use `break` to return value from a *loop block*
like `return` to return value from a *function*

__but__ if the loop exits (the condition of `while` becomes false or `for` runs out of items) before `break` is executed
there should be a default.
1. manually provide with `else <value>`
2. if no `else` is provided, then there is a implicit `else void`
> did this violate the spirit of no-implicit-control-flow
