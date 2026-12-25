# rules

```make
targets : prequisites
    command
```
```make
targets : prequisites ; command
    command
```

## globs
`~` = home dir, `*` = any file, `?` = any char.

`objects = *.o` then objects = `*.o`
want globbed result -> `objects := $(wildcard *.o)`.
`wildcard` is a keyword.

```make
objects := $(patsubst %.c,%.o,$(wildcard *.c))
foo : $(objects)
    cc -o foo $(objects)
```

## search files
`VPATH = src:../headers` :search for files here if file is not in working dir.

`vpath` keyword. sets VPATH.

- `vpath %.h ../headers` -> `../headers` added to `%.h`'s search path
- `vpath %.h` clear `%.h` 's search paths
- `vpath` clear all search paths

## `.PHONY`
`.PHONY : clean`

```make
.PHONY: all
all: prog1 prog2 prog3
```

so `all` could be used as the 1st rule in a makefile. when type `make` automatically make the 3 progs.  
> target could be turned into a dependency
> Pseudo-targets could also be a dependency!

## multi-objects?

this is like a template.
as if 2 independent rules were generated for bigoutput, littleoutput.
but in the 2 outputs $@ differs.

```make
bigoutput littleoutput : text.g
    generate text.g --$(subst output,,$@) > $@
```

```make
bigoutput: text.g
    generate text.g --big > bigoutput

littleoutput: text.g
    generate text.g --little > littleoutput
```

### Static patterns

```make
<targets...>: <target-pattern>: <prereq-patterns>
    <commands>
```

```make
files = foo.elc bar.o lose.o
# for every %.o in <targets>(that is *.o files in $(files)) it depends on %.c
$(filter %.o,$(files)): %.o: %.c
    $(CC) -c $(CFLAGS) $< -o $@

$(filter %.elc,$(files)): %.elc: %.el
    emacs -f batch-byte-compile $<
```

- `$@` -> target set. it is set to `foo.o` and `bar.o` respectively
- `$<` -> first dependency


## Auto generate dependency

`cc -MM main.c` -> `main.o: main.c defs.h`
`cc -MMD main.c` -> `main.o: main.c defs.h` (writes to a-main.d)
> `-M` includes the headers of std libs. (not desired)

and include:
```make
SOURCES = foo.c bar.c
include $(SOURCES:.c=.d) #subst
```

