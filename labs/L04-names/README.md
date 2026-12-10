# Lab 04: Names as C Strings

**Session 5 · Week 3 · Due before Session 6** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **finite resource** and **unspecified cases.** A C string is an array of `char` that ends with `'\0'`. The array has a fixed size, and nothing stops your code from walking past it. You'll write five string functions by hand, keeping track of both the `'\0'` and the size every time.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 5.1.2 to 5.1.3 (pp. 126–128): strings, the terminator, and the traps in the string library you're writing by hand
- 5.2 Predict and check (pp. 135–136) and 5.3.2 Off by one on the terminator (p. 137)

## What you'll build
Five functions in `names.c`, with their promises in `names.h`:

| Function | Example |
|---|---|
| `name_length` | `"Ada"` gives 3 |
| `count_char` | spaces in `"Grace Brewster Hopper"`: 2 |
| `trim` | `"  Ada Lovelace "` becomes `"Ada Lovelace"` |
| `first_word` | `"Ada Lovelace"` gives `"Ada"` |
| `last_comma_first` | `"Ada Lovelace"` gives `"Lovelace, Ada"` |

No `<string.h>` and no `<ctype.h>` in `names.c`. You'll use them later; today you see every character yourself.

## Before you start
```
cd labs/L04-names
make test
```

## Steps
1. **`name_length`:** count characters until `'\0'`. **Predict:** how many times does your loop compare a character with `'\0'` for `"Ada"`?
2. **`count_char`:** the same loop, counting matches.
3. **`trim`:** draw `"  Ada "` as a row of boxes first, with an index under each box and the `'\0'` at the end. Mark the first and last characters you keep. Then write the code that shifts them to the front.
4. **`first_word`:** copy until a space, the `'\0'`, or the room in `out` runs out, whichever comes first. Always end `out` with `'\0'`.
5. **`last_comma_first`:** find the *last* space. Work out how many characters the result needs, including the `'\0'`, *before* you write anything into `out`.
6. `make test`, then `make run` with your own name, then a name with three words.

## What `make test` checks
One case for each function. The hidden tests check an empty string, a string of only spaces, a word that doesn't fit, a word that exactly fits, a single-word name, a three-word name, and an output buffer one character too small.

If you write past the end of an array, AddressSanitizer stops the test with `stack-buffer-overflow` and the line number. That's the finite-resource idea catching you.

## Want a start?
```c
size_t name_length(const char *s) {
    size_t n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}
```
For `last_comma_first`: with the last space at index `space` and length `n`, the result is `n - space - 1` characters of last word, plus 2 for `", "`, plus `space` characters of the rest, plus 1 for `'\0'`.

## Stretch (optional)
Write `void to_title_case(char *s)`, which turns `"ada lovelace"` into `"Ada Lovelace"`, without `<ctype.h>`. (Hint: `'a' - 'A'` is the same distance for every letter.)

## Predict-or-count question (20 points)
In `ANSWERS.md`: count the character comparisons `name_length` makes for a name of length *n*, then for `count_char` on the same name. Write each count as a formula in *n*. Then: how does the work grow if the name is ten times longer?

## What to submit
`make clean`, zip `L04-names`, and upload it to the Lab 04 assignment in Canvas.

## Documentation (30 points)
Keep the file header. Above each function, say what stops its loop (the `'\0'`, the size, or both). In `last_comma_first`, explain the size calculation in a comment.

## AI rule for this lab
You may ask an AI to explain C strings or an AddressSanitizer report; the code you submit must be code you wrote.
