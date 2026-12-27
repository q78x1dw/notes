# windows and tabpages

## split
- `:split` split the current file
- `:new` on a new file

- `CTRL-W` cycle the cursor between the windows.

- `:close` closes the current window.
- `:only` closes all other windows other than the current one.

### vertical
- `:vsplit`  
- `:vertical new`

## size

- `:3split alpha.c` 3 lines high.
- `CTRL-W +` `CTRL-W -` adjust current window. (Can take counts!)
- `{height}CTRL-W _` set the window height to a specified number.

- *using the mouse to drag the status line is faster*

## move to a windows

- `CTRL-W h j k l`
- `CTRL-W t d` top and down.

## move windows
- `CTRL-W H J K L`

## commands for all windows

- `:qall` `:wqall` `:qall!`

- `vim -o a.c b.c c.c` open a windows for every file
- `vim -O` vertical
- `:all` open a windows for every file (already running)

## diff

- `vim -d main.c~ main.c`

- `:edit main.c` `:vertical diffsplit main.c~`
- `:edit main.c` `:vertical diffpatch main.c.patch` if there is a patch file.

