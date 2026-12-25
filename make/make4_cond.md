# conditions

## ifeq 
```make
ifeq (a,b)
    text_if_equal
# else
#   text_if_not_equal
endif
```
ifeq may also take shape: `ifeq(arg1, arg2)` `ifeq "arg1" "arg2"` `ifeq 'arg1' 'arg2'`

## ifneq

`ifneq(arg1, arg2)` same as above

## ifdef
`ifdef <var-name>`

## ifndef 

`ifndef <var-name>`


## important

make evaluates these conditions on reading makefiles, not on runtime. so autovars like `$@` may not be used.
