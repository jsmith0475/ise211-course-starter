# Lab 03: The Calculator, Split into Functions

**Session 4 · Week 2 · Due before Session 5** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **interface.** A header file is a list of promises: what each function does, not how. You'll move the decisions in your Lab 02 calculator into functions behind two headers, so each piece can be tested on its own and changed without touching the others.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 7.1.4 to 7.1.6 (pp. 196–204): declarations and definitions, headers and sources, and how separate files are compiled and linked
- 7.3.1 to 7.3.2 (pp. 207–209): two header mistakes, a missing makefile dependency and a definition in a header

## What you'll build
The same calculator, with the same output, in four files:

| File | Holds | Who writes it |
|---|---|---|
| `main.c` | Input and output only | Given, finished |
| `calc.h`, `calc.c` | Which choices are operations, which are valid, and the arithmetic | You write `calc.c` |
| `history.h`, `history.c` | The last five results, stored where only `history.c` can see them | You write `history.c` |

## Before you start
```
cd labs/L03-functions
make test
```
Everything fails: the functions are stubs. Read `calc.h` and `history.h` first. They're short, and every function you write must keep the promise its comment makes.

## Steps
1. **Read `main.c`.** Find each place it calls a function from `calc.h` or `history.h`. **Predict:** which of your Lab 02 lines does each call replace?
2. **Write `calc.c`.** Three short functions. Run `make test` and watch `test_calc.c` go to `0 failures`.
3. **Write `history.c`.** Your store-and-shift code moves into `history_push`. `results` and `count` are `static`, so only this file can see them.
4. Run `make test` again. The unit tests and the same transcripts as Lab 02 must all pass. Passing the old transcripts is how you know the split changed the structure and not the behavior.

## What `make test` checks
Every function in `calc.h` with one or two cases each; `history.c` with two pushes and one undo; and the five Lab 02 transcripts. Hidden tests check a history that overflows, undo until empty, the boundaries of `calc_is_operation`, and remainder with a negative number, plus the Lab 02 hidden transcripts.

## Want a start?
```c
int calc_is_operation(int choice) {
    return choice >= 1 && choice <= 6;
}
```
For `calc_apply`, a `switch` with a `return` in each `case` needs no `break`.

## Stretch (optional)
Change `HISTORY_MAX` to 10 in `history.h` and run `make test`. Which tests break, and why? Change it back.

## Predict-or-count question (20 points)
In `ANSWERS.md`: you're asked to keep the last 10 results instead of 5. List every file you would have to change, and every file that would have to be recompiled. Then explain, in two or three sentences, why `main.c` doesn't need to know how history is stored.

## What to submit
`make clean`, zip `L03-functions`, and upload it to the Lab 03 assignment in Canvas.

## Documentation (30 points)
Keep the headers' comments as they are. In `calc.c` and `history.c`, add a one-line comment above each function that says how it keeps its promise (for example, "drops the oldest by shifting left").

## AI rule for this lab
You may ask an AI to explain headers, `static` or a failing test; the code you submit must be code you wrote.
