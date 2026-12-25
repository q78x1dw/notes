# basics

## using variables

## clean

```make
.PHONY: clean
clean:
    -rm edit $(OBJECTS) # ignore even if there is errors e.g. file dne
```

## COMPONENTS of a MAKEFILE

- Explicit rules
- Implicit rules
- Definition of variables
- Instructions
    - `include`
        - `-include`: ignore file dne (but ....)
    - `if else endif` : specify the valid partition of a makefile
- Comments

## Make procedure

1. Read all makefiles
2. Read `include`d makefiles
3. Initialize the variables
4. Declare implicit rules
    - and analyze all rules
5. Create Dependency chain
6. Decide whether to rebuild a file depending on the dep.chain
7. build


