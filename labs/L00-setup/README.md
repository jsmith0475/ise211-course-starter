# Lab 00: Set Up and First Build

**Session 1 · Week 1 · In-class lab: due by 11:59 PM on the day of Session 1** · Points: 100, from the tests only

## What this lab is for
The idea: **debugging starts with the first line of the first error.** You'll set up the course container, build a program with `make`, fix two compile errors, and let a test find a bug the compiler can't see.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- Setting Up Your Workbench, "A first test: hello, and a planted bug" (pp. xxx–xxxii): the same idea as `average.c`, a bug that compiles and only a check can find
- 1.1.3 The compile pipeline (pp. 7–9): what `make` does between your `.c` file and the program you run

## What you'll build
Nothing new. You'll repair `average.c`, which has two compile errors and one bug.

## Before you start
You need the course container running (see the **Getting Set Up** page in Canvas). Every command below runs in the VS Code terminal *inside* the container. The bottom-left corner of VS Code should say **Dev Container: ISE 211 Linux (gcc, gdb, valgrind)**.

Check the tools:
```
bash tools/check-setup.sh
```
Look for `All set` at the end. Copy the whole output into `ANSWERS.md`, section 1.

Go to this lab's folder:
```
cd labs/L00-setup
```

## Steps
1. **Build it.**
   ```
   make
   ```
   The build fails. Read only the **first** line that says `error:`. It names a file, a line number and a column, like `average.c:10:5: error: ...`. Open that line.
   **Predict:** before you read the message closely, what do you think is wrong on that line, or the line before it?
2. **Fix the first error, then build again.** Fix one error at a time. One mistake can cause several messages, so the later ones may disappear when you fix the first.
3. **Fix the second error** the same way. When `make` finishes with no errors, run the program:
   ```
   make run
   ```
   Look at the average it prints. Is it right? Work out 1013 + 1015 + 1012 divided by 3 by hand.
4. **Run the tests.**
   ```
   make test
   ```
   A failing test prints `FAIL`, the file and line of the check, what the code returned, and what was expected. Write your prediction for `average3(1, 2, 2)` in `ANSWERS.md` *before* you fix the bug.
5. **Fix the bug** so all three checks pass. You should see `0 failures  OK`.

## What `make test` checks
Three averages: equal readings, the barometer readings from `main.c`, and `average3(1, 2, 2)`. The hidden tests also check a sum that isn't a multiple of 3 and negative readings.

## Want a start?
The bug is about **type**. `total` is an `int`, and `3` is an `int`. What kind of number does `int / int` give you in C? How could you make one side of the division a `double`?

## Stretch (optional)
Change `average3` back to the buggy version and try `average3(-1, -1, 0)`. Which way does C round a negative result: down, or toward zero?

## Predict-or-count question (not scored in this lab)
In `ANSWERS.md`, section 3: what did `average3(1, 2, 2)` return before your fix, and which idea explains it? Points are for a prediction written first and an explanation that names the idea; a wrong prediction loses nothing.

## In-class lab
This lab is meant to be finished in class. It's scored on the tests only (given and hidden, out of 100). The predict-or-count question and the comments below aren't scored here, but do them: they're how the idea sticks, and later labs score them.

## What to submit
Zip the `L00-setup` folder (`average.c` and `ANSWERS.md` are what matter) and upload it to the Lab 00 assignment in Canvas. Run `make clean` first so the zip is small.

## Documentation (not scored in this lab; keep the habit)
Keep the file header in `average.c`, and add one comment above each fix saying what was wrong. A comment says *why*, not *what*: "3.0 makes the division a double," not "divide by 3.0."

## AI rule for this lab
You may ask an AI to explain a compiler error message; the fixes must be yours.
