# functions

`$(functions arg,arg,arg)`

```make
comma =,
empty =
space = $(empty) $(empty)#defines a space
foo := a b c
bar := $(subst $(space),$(comma),$(foo))
```
bar becomes `a,b,c`

## substitute
- `$(subst from, to, text)`: in `text`, `from` -> `to`
- `$(patsubst ptn, repl, text)`
    - for every word in `text`, matches ptn, replace with `repl`
    - `$(patsubst %.c, %.o, x.c.c bar.c)` -> `x.c.o` `bar.o`
- `$(strip str)`: remove beginning & ending spaces: ` a b ` -> `a b`
- `$(findstring to_find, in)`
    - if found `to_find` in `in` then return `to_find`, or return null str.
- `$(filter ptn, text)`
    - only keep words that match `ptn`(could contain multiple ptns)
    - `$(filter %.c %.s, $(sources))`
- `$(filter-out ptn, text)`
    - same as above, but discard `ptn` words.

## list

- `$(sort list)`
    - sort the words with a increasing order
- `$(word n, list)`
- `$(wordlist start, end, list)`
- `$(words list)`
- `$(firstword list)`

## filename operations

- `$(dir names_list)`
- `$(notdir names_list)`

- `$(suffix names_list)`
- `$(basename names_list)`
- `$(addsuffix suffix, names_list)`
- `$(addprefix prefix, names_list)`

- `$(join list1, list2)`
    - `$(join aaa bbb, 111 222 333)` -> `aaa111 bbb222 333`

## `foreach`

`$(foreach var, list, text)`
for every word in list do a iteration.
in a iteration, var is the current word in list, and execute `text`

```make
names = a b c d
files := $(foreach n, $(names), $(n).o)
```
process: 
1. n=a files=a.o
2. n=b files=a.o b.o
3. n=c files=a.o b.o c.o
4. n=d files=a.o b.o c.o d.o

## `if`

`$(if cond, then-part, <else-part>)`

of which `cond`: non-empty -> true. empty -> false

## `call`

create new function with parameters.

`$(call expression, parm1, parm2, parmn)`

```make
reverse = $(2) $(1)
foo = $(call reverse, a,b)
```
when executing `call`, `$(n)` is replaced with `parmn`, then eval the expr.

**spaces are kept in parm2, parm3...parmn**


## `origin`
`$(origin var_name)`: return var_name(no `$`)'s origin

- `undefined`
- `default`
- `environment`
- `file`
- `command line`
- `override`
- `automatic`

## `shell`
```make
contents := $(shell cat foo)
files := $(shell echo *.c)
```

## functs that control `make`'s behaviour

`$(error text)` throw a fatal error

`$(warning text)` just display warning info and continue

