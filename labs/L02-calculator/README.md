# Lab 02: Calculator with History

**Session 3 · Week 2 · Due before Session 4** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **trace control flow.** Before you run code with loops and branches, you should be able to say which lines run, in what order, and what they print. You'll finish a menu calculator and check it against exact transcripts of what it must print.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 3.1.1 to 3.1.2 (pp. 63–65): `if`, `else`, `switch` and the three loops
- 3.3.1 The off-by-one count (pp. 79–80): the boundary mistake to look for in your history of five

## What you'll build
A calculator that runs until the user enters 0. It remembers its last five results and can undo the most recent one.

| Choice | What it does | What it prints |
|---|---|---|
| 1–6 | Reads two numbers `a b`, then add, subtract, multiply, divide, remainder (`fmod`), power (`pow`) | `Result: <value>` using `%g` |
| 4 or 5 with `b` equal to 0 | Nothing is computed or stored | `Error: division by zero` |
| 7 | Shows stored results, oldest first | `History: 2 4 6` or `History: (empty)` |
| 9 | Removes the most recent result | `Undone. Last result: <value>` if results remain; `Undone. History: (empty)` if none remain; `Nothing to undo.` if there was nothing |
| anything else | Nothing | `Error: invalid choice` |
| 0, or end of input | Stops | `Goodbye.` |

History holds at most five results. When a sixth arrives, the oldest is dropped.

## Before you start
```
cd labs/L02-calculator
make run
```
Try `1`, then `2 3`. Add works; nothing else does yet. Press Ctrl-D to end input.

## Steps
1. **Read the loop before you change it.** **Predict:** if the user types `8` then `0`, which lines run, and what is printed? Trace it on paper, then run it.
2. **Division by zero:** add the check where the TODO says. `continue` jumps back to the top of the `while` loop.
3. **Choices 2 to 6:** extend the `if` chain, or replace it with a `switch`.
4. **Store the result.** If `count` is already 5, shift every element left by one and decrease `count` before you store.
5. **History (7)** and **undo (9).** Undo doesn't erase anything; it only makes `count` smaller.
6. Run `make test`. It feeds each `tests/io/*.in` file to your program as if you typed it and compares your output with the matching `.out` file. A difference prints like this (`-` expected, `+` yours):
   ```
   -Choice: History: 2 4
   +Choice: History: 2 4 
   ```
   (That one is an extra space at the end.)

## What `make test` checks
Five transcripts: the basic operations, divide and power, division by zero, history with undo, and an invalid choice. Hidden transcripts check a full history (six results), undo until empty, remainder with a zero and a negative, end of input without 0, and letters where numbers belong.

## Want a start?
Storing a result, with room to spare:
```c
history[count] = result;
count++;
```
Shifting left when full:
```c
for (int i = 1; i < HISTORY_MAX; i++) {
    history[i - 1] = history[i];
}
count--;
```
Trace this loop by hand for a full history of `1 2 3 4 5` before you use it.

## Stretch (optional)
Add choice 8, "clear history." Write a new transcript pair in `tests/io/` for it: put the input in `06-clear.in`, run `./calc < tests/io/06-clear.in > tests/io/06-clear.out`, and check the `.out` file by hand before you trust it.

## Predict-or-count question (20 points)
In `ANSWERS.md`: the input is `1`, `1 1`, `1`, `2 2`, `9`, `9`, `9`, `7`, `0` (one item per line). Write the full output you predict, line by line, *before* you run it. Then run it and explain any line you got wrong by naming the branch you mis-traced.

## What to submit
`make clean`, then zip `L02-calculator` and upload it to the Lab 02 assignment in Canvas. Keep this file; Lab 03 starts from it.

## Documentation (30 points)
Keep the file header. Add a comment above each branch of the menu saying what it does, and one comment that explains the shift in your own words.

## AI rule for this lab
You may ask an AI to explain `switch`, `continue` or a failing transcript; the code you submit must be code you wrote.
