# Running make

## return code
- `0` success
- `1` any fatal error
- `2` if `make -q` and make touched some files

## specify a makefile
`make -f makefilename`

## specify a target

by default `make` runs the first goal in mkfile.

`$(MAKECMDGOALS)`: the list of the ultimate goals passed via cmdline.

`.PHONY` targets specified in makefile:
- `all`
- `clean`
- `install`
- `print`
- `tar`
- `dist`
- `TAGS`
- `check` `test`: test makefile.

## check the rules

- `-n` just print the rules
- `-t` touch the output file but not modify(pretend to rebuild)
- `-q` `--question` query whether the specified target exists.
- `-W file` `--assume-new=file` infer which commands may be executed when this file is updated.

## parameters of `make`

- `-B` `--always-make`
- `-C dir` `--directory=dir`
- `--debug=<a, all, b, basic, v, verbose, i, implicit, j, jobs, m, makefile>`
    - `-d` == `--debug=a`
- `-e`
- `-f makefile` `--makefile=makefile`
- `-i` `--ignore-errors`
- `-I dir` `--include-dir=dir`
- `-j n`
- `-n`
- `-o`
- `-p` `--print-data-base`
    - `-p -f /dev/null`
- `-q` only check whether targets need to be updated
- `-r` `--no-builtin-rules`
- `-R` `--no-builtin-variables`
- `-s`

- `-t`
- `-w` `--print-directory` tracing nested makefiles

