# Lab 08: Debugging a Sensor Log

**Session 9 · Week 5 · In-class lab: due by 11:59 PM on the day of Session 9** · Points: 100, from the tests only

## What this lab is for
The idea: **debugging.** Debugging isn't staring at code until the bug appears. It's asking *what would show that I'm wrong?*, then checking. You'll find four bugs in code that compiles and prints believable numbers, with a failing test before each fix.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 6.1.8 Reading the reports line by line (pp. 169–171): how to read a sanitizer or Valgrind report from the top
- Appendix D (pp. 697–705): the sanitizer, Valgrind and gdb card (also on the companion website's Toolkit page)
- 3.2 Predict and check: a recursion in gdb (pp. 77–79): a worked gdb session

## What you'll build
Nothing new. `readings.c` summarizes a day of greenhouse temperatures. Its header, `readings.h`, is correct. Its code has four bugs. Two given tests catch two of them. You'll write tests in `tests/test_mine.c` that catch the other two, then fix all four.

## Before you start
```
cd labs/L08-debugging
make run
make test
```
`make run` prints plausible numbers. `make test` doesn't agree.

## Steps
For **each** bug, fill in one row of the debugging log in `ANSWERS.md` *as you go*, not afterwards:

1. **Symptom.** What failed? Copy the first `FAIL` line or the AddressSanitizer `SUMMARY` line.
2. **Hypothesis.** One sentence: "I think ___ because ___."
3. **Check.** How you tested the hypothesis *before* changing code: a `printf`, a breakpoint in `gdb`, or a smaller test. Write what you saw.
4. **Fix.** The change, in one line.
5. **Proof.** The test that failed before and passes now.

Order of work:

1. Fix the two bugs the given tests show. Start with the first `FAIL` line, then read the AddressSanitizer report from the top: its first line names the kind of error, and the first `#0` line under it names the file and line.
2. Now `make test` passes, but two bugs remain. Read each promise in `readings.h` and ask: *what input would break this promise?* Think about negative readings, and about memory: every `malloc` needs a `free`.
3. Write one test per remaining bug in `tests/test_mine.c`. Run `make test` and see each one **fail** before you fix anything. A test that has never failed hasn't proved anything.
4. Fix them. All tests pass, and `make leakcheck` is clean.

**Using gdb** (once, at least, for one of your checks):
```
make
gdb ./sensorlog
(gdb) break reading_max
(gdb) run
(gdb) next
(gdb) print m
(gdb) print a[i]
```

## What `make test` checks
The given tests check the mean and `count_above`. Your tests must catch the other two bugs. The hidden tests check all four, plus `reading_mean` of nothing, a single reading, a heap array for `count_above`, and the inclusive bounds of `copy_in_range`.

## Want a start?
The two bugs the given tests miss are in `reading_max` and `copy_in_range`. For `reading_max`, what if every reading is below zero? (It's January.) For `copy_in_range`, count the `malloc` calls and the `free` calls on every path through the function.

## Stretch (optional)
`reading_mean` adds into an `int`. Write a test with readings large enough to overflow it, see UndefinedBehaviorSanitizer catch it, and fix it.

## Predict-or-count question (not scored in this lab)
The debugging log in `ANSWERS.md` (four rows, each with a hypothesis written *before* the check), plus one question: which of the four bugs would you never have found by running `make run` and looking at the output? Why?

## In-class lab
This lab is meant to be finished in class. It's scored on the tests only (given and hidden, out of 100). The predict-or-count question and the comments below aren't scored here, but do them: they're how the idea sticks, and later labs score them.

## What to submit
`make clean`, zip `L08-debugging` (with your `tests/test_mine.c`), and upload it to the Lab 08 assignment in Canvas.

## Documentation (not scored in this lab; keep the habit)
Above each fix in `readings.c`, a comment naming the bug and why the old code was wrong. In `test_mine.c`, a comment above each test naming the bug it catches.

## AI rule for this lab
You may ask an AI to explain an AddressSanitizer report or a gdb command. Don't ask it to find the bugs: the log is the assignment.
