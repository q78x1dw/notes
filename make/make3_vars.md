# variables

more similar to `macros` in C/C++ but could be modified
    - used in 'targets' 'dependencies' 'commands' etc.

## basics
vars always need to be assigned a initial value when declared

`$$` == `$`;

## assignments (rvalue may include other vars & funcs)

### just use `=`
```make
foo = $(bar)
bar = $(ugh)
ugh = Huh
# then $(foo) is 'Huh', $(bar) is 'Huh'
```
make vars are mostly strings and are 'expanded' at **runtime** instead of 'assigned'

Be aware of dead recursions: `CFLAGS = $(CFLAGS) -O3`

### another: `:=`

```make
x := foo
y := $(x) bar
x := later
```
result: `y:=foo bar` `x := later`
for these assignments, rvalues are evaled @ comptime and assignments are conducted up -> down.

but latter assigned values could not be used by former assignments.

#### special use:

**strange behaviour of `#`** 

```make
nullstring :=
space :=$(nullstring) #EOLine
```
of which `#` marks the end of the line, defining a var of only 1 space

`dir := /foo/bar    # dir to put the frobs` defines dir is `/foo/bar    ` so `$(dir)/file` is `/foo/bar    /file` that would fuxx everything

### `?=` only assign if not defined

`FOO ?= bar` only defines `FOO` as `bar` if it is not defined already

### `+=` append
`objects := $(objects) another.o` == `objects += another.o`
*note* `+=`'s assignment inherits former assign sign.
```make
variable := value
variable += more        # variable := $(variable) more

#but
variable = value
variable += more        # variable = $(variable) more
```
the latter may cause deadly recursion

## Advanced usage

### value substitution

`$(var:a=b)` for every str in `$(var)`, if str end with `a` , then substitude `a` with `b`

```make
foo := a.c b.c c.c
bar := $(foo:.c=.o) # is a.o b.o c.o
```

another method: static pattern
`$(var:%.a=%.b)` `bar := $(foo:%.o=%.c)`

### multiple layers of variable dereference?

`x=y;y=z;z=u; a:=$($($(x)))`: `$$$x` -> `$$y` -> `$z` -> `$u`


### `override` 
override vars 1. passed from cmdline 2. env vars
**何意味 有什么用**

## multiple-line vars

```make
define two-lines
echo foo
echo $(bar)
endef
```

## environment vars

**I am not sure what `-e` means** especially in nested makefiles?

when makefiles nest upper mks export vars to lower mks as Env vars.
(by default only vars defined in make cmdline are exported. private vars of upper mkfile are not exported unless `export varname`)

## Target-specific variables (local variables)
```make
<target-name> : <variable-assignment>

<target-name> : override <variable-assignment>
```
latter `override` is used to override 1. vars passed from make cmdline or 2.env vars.

### pattern-specific vars

for every target that matches a pattern, declare the variable.
`%.o: CFLAGS = -O3`


