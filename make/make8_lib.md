# library files

`archiver(member)`

`foolib(hack.o kludge.o)` == `foolib(hack.o) foolib(kludge.o)`

```make
foolib(hack.o): hack.o
    ar cr foolib hack.o
```
