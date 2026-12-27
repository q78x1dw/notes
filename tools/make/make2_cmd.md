Commands
-----------

in a rule make execute commands like a shell. make exec commands default to `/bin/sh`

`@cmd` -> do not print the cmd to be executed.

`-n` or `--just-print` : just display the cmd but not execute.

## execution
(guess) launch a shell for every line of cmd.
so

```make
exec:
    cd /home/hchen # does not influence the next pwd.
    pwd

exec2:
    cd /home/hchen; pwd # make sense. 
```

### if errs on exec

default: terminate current rule (may lead to termination of makefile)

`-rm -f *.o` -> ignore errors

`-i` or `--ignore-errors`: ignore all faults.

## Nested Makefiles

`$(MAKE)`

- top-level makefile?
    - variables exported to lower-level ones(but not mask lower makefiles' vars with same names
        > `export variable` `unexport variable`
        > `export`: export all.

`cd subdir && $(MAKE)` == `$(MAKE) -C subdir`

`$(SHELL)` `$(MAKEFLAGS)` always exported

## define a command pack

```make
define run-yacc # name of the command pack
yacc $(firstword $^)
mv y.tab.c $@
endef
```
