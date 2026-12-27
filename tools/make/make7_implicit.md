# Implicit Rules

## Using implicit rules

## implicit rules uses `VARIABLES`

- `$(AR)` `$(ARFLAGS)`
- `$(AS)` `$(ASFLAGS)`
- `$(CC)` `$(CFLAGS)`
- `$(CXX)` `$(CXXFLAGS)`
- `$(CPP)` == `$(CC) -E` `$(CPPFLAGS)`
- `$(LDFLAGS)`
- `$(RM)` == `rm -f`

## Pattern Rules

`%.o: %.c; commands`


## AUTO VARIABLES

### single word
- `$@`: targets in a rule
- `$<`: first item in the dependencies. 
    - when defined with pattern`%` then it is a file set that matches the pattern

- `$%`: target name (only when target is a lib).
    - target is `foo.a(bar.o)` then `$%` == `bar.o`, `$@` == `foo.a`
- `$*`: **Used in a Pattern** `%` and the part before `%`

### file list
- `$?` new dependencies that are newer than the target
- `$^` set of dependencies (remove duplicates)
- `$+` same as `$^` but dn remove duplicates


`$(@D)` == directory part of `$@`           == `$(dir $@)`
`$(@F)` == filename  with no extension      == `$(notdir $@)`


## overwrite (rebuild) implicit rules

`%.o: %.s`
