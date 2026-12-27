# errors

errors are values. they are created in `error sets`. ( like a enum specifically used for errnos)

`const MyNumberError = error{TooBig, TooSmall, Four, };`
access with: 
`fn numberFail(n:u8) MyNumberError { return MyNumberError.TooBig; }`

## error union
a value which could either be a regular value OR an error from a set.

`var text: MyErrorSet!Text = getText("foo.txt");`
this can be either a `MyErrorSet` or `Text`

## catch

`foo = canFail() catch 6` if `canFail()` returns any error, replace with 6.

this is too unflexible: act differently according to the err type:

```cpp
canFail() catch |err| {
    if (err == Some.Error) {

    }
};
```

### try

`try canFail();` is `canFail() catch |err| return err;`

**notice** `return` is for the caller of `try` so if `canFail()` fails the **Outer Function** returns the same error value at once.


