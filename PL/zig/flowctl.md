# Flow control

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
```cpp
// `capture` the index
for (items, 0..) |item, index| {
    // do sth with item and index
}
```

