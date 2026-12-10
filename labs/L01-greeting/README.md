# Lab 01: A Greeting with Types

**Session 2 · Week 1 · In-class lab: due by 11:59 PM on the day of Session 2** · Points: 100, from the tests only

## What this lab is for
The idea: **type.** Every value in C has a type, and the type decides what the value can hold and what an operation does to it. You'll write four small functions where choosing the wrong type gives a wrong answer that still compiles.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 1.1.5 to 1.1.8 (pp. 9–13): `sizeof`, two's complement, overflow and integer division, the four things this lab's functions get wrong on purpose
- 1.2 Predict and check (pp. 17–19): more programs to predict before you run them

## What you'll build
A program that asks for your first name, your age and a friend's age, then prints:

```
Hello, Ada! Next year you will be 37.
You have lived about 1135296000 seconds.
The average of your two ages is 36.5.
(An int here uses 4 bytes; a long long uses 8.)
```

`main.c` handles the input and output and is finished. Your work is the four functions in `ages.c`, whose promises are in `ages.h`.

## Before you start
In the container terminal:
```
cd labs/L01-greeting
make
```
It builds, because the starter functions return placeholder values. `make test` fails until you write them.

## Steps
1. **`is_valid_age`:** return 1 for ages 0 through 150, otherwise 0. In C, a comparison like `age >= 0` already *is* 1 or 0, so this can be one line with `&&`.
2. **`age_next_year`:** one line.
3. **`seconds_lived`:** age × 365 × 24 × 60 × 60.
   **Predict:** for age 70, does the answer fit in an `int`? The largest `int` is 2,147,483,647. Write your answer in `ANSWERS.md` before you code it.
4. **`average_age`:** return the average with the fraction kept, and 0.0 if `count` is 0.
   **Predict:** what does `73 / 2` give in C? What does `73 / 2.0` give?
5. Run `make test` until you see `0 failures  OK`, then `make run` and try your own name and ages.

## What `make test` checks
Valid and invalid ages, next year's age, seconds for ages 1 and 20, and one average. The hidden tests check the boundaries (0, 150, 151), seconds for ages 70 and 150, an average with an odd total, and `count == 0`.

If your `seconds_lived` overflows, `make test` may stop with a `runtime error: signed integer overflow` message. That's the UndefinedBehaviorSanitizer catching it. Read the line number it gives.

## Want a start?
For `seconds_lived`: the type of a multiplication is decided by its operands, *before* the result is stored. `age * 365` is `int * int`, so it's an `int`, even if you return it as a `long long`. Writing `365LL` (a `long long` literal) makes the multiplication `long long` from the first step.

For `average_age`: `(double)total / count` converts `total` before dividing.

## Stretch (optional)
Add a function `int fits_in_int(long long x)` that returns 1 if `x` fits in an `int`. Use `INT_MIN` and `INT_MAX` from `<limits.h>`. Test it with `seconds_lived(68)` and `seconds_lived(69)`.

## Predict-or-count question (not scored in this lab)
In `ANSWERS.md`: predict three lines of output (integer division, division by `3.0`, and `sizeof`), run them, and explain the difference with the words *type* and *integer division*. Then answer the overflow question.

## In-class lab
This lab is meant to be finished in class. It's scored on the tests only (given and hidden, out of 100). The predict-or-count question and the comments below aren't scored here, but do them: they're how the idea sticks, and later labs score them.

## What to submit
Run `make clean`, zip the `L01-greeting` folder, and upload it to the Lab 01 assignment in Canvas.

## Documentation (not scored in this lab; keep the habit)
Keep the file header. Above each function in `ages.c`, add a one-line comment that says how you avoided the type trap in it (or "no trap here" where there isn't one).

## AI rule for this lab
You may ask an AI to explain integer division or overflow; the code you submit must be code you wrote.
