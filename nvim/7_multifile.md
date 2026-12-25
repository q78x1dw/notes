# editing multiple files.

## edit another file

- `e` do not save current file and change to another (if changed current file,E37
- `hide edit foo.txt` do not close current file, but to hide it.

## list of files

- `vim one.c two.c three.c` just displays one.c and put the other 2 in a list
- `:next`: close(does not save)current and goto next (`:wnext` `:next!`)

- `:args`: which file i am in 
- `:previous` similar to `:next`
- `:last` `:first` (no `:wlast` `:wfirst`)

### edit another filelist

`:args five.c six.c seven.h` : same as exit vim and re-enter.

`:args *.txt` : wildcards also works.

## alternative file

`:next` , sets `one.c` a alternative file to `two.c`.   
use `CTRL-^` to jump between them. 

## marks

`" :the position where the cursor was when you left the file.

`. :the position where the last change was made

### global marks:

marks with upper case letters are global (could be used in multiple files
e.g     `mB` `mF` 

- `marks M` sees where mark `M` is

## Backup files

`:set backup`  
`:set backupext=.bak` so the backup is `one.c.bak` (default is `one.c~`


## registers

`"n` n is register name. 


## change file name

`:edit copy.c` 
`:saveas move.c` save the buffer under another name. and change buffer to that name.
`:file move.c` 



