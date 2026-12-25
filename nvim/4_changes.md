# making small changes

## Visual mode

- Select : `V`
- Select lines: `<Shift-V>`
- Select rectangle block: `<Ctrl-V>`

> going to another side: v_`o` : other end

## cut - put

- `P` put text before the cursor/ above this line

- `xp` swapping 2 characters

### yanking

`y`

- `Y` == `y$` similar to `D` = `d$` `C` = `c$`

#### IMPORTANT: clipboard as a register

prepend with `*`: `*yy` `*p`


## text objects

`daw`: `aw` == text object "A word" : the word as a text object.

`is`: inside sentence
`as`: a sentence. difference: `as` includes the White Space after it

## Replace mode:

`R`: similar to `<Insert>`
in replace mode `<Backspace>` abbr.`<BS>` gets the old text back


## Summary

ways to make change:
- operator
- visual mode
- text object

special commands:
    - `~`  change the case of the char. not a operator(only do the cursored char) unless `set tildeop`
    - v_`~`: change the selected item.
    - `I` = `^i`
    - `A` = `$a`





