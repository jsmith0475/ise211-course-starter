# Lab 10: Bad Input and Exceptions

**Session 11 · Week 6 · Due before Session 12** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **unspecified cases.** Real data has bad lines: a letter O typed for a zero, a reading of −12 from a broken probe, a number too big to store. A program has to decide what happens then, *on purpose*. You'll decide, say so in the code with exceptions, and keep one bad line from stopping a whole day's data.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 18.1.7 to 18.1.8 (pp. 585–589): `throw`, `try` and `catch`, and the basic and strong guarantees
- 11.1.5 Error-reporting conventions (pp. 339–340): deciding how a function reports bad input
- 5.1.5 Bounded functions (pp. 129–132): C's `strtol`, the same strict parsing problem that `parse_int` solves

## What you'll build
Four functions in `readings.cpp`, with their promises in `readings.h`:

| Function | Bad case | What it throws |
|---|---|---|
| `parse_int(s)` | Not an optional `-` and digits | `std::invalid_argument` |
| | Digits, but too big for an `int` | `std::out_of_range` |
| `safe_divide(a, b)` | `b` is 0 | `std::domain_error` |
| `check_reading(v)` | `v` below 0 | `NegativeReadingError` (given in the header) |
| `read_readings(in)` | any of the above on one line | Nothing: it catches, counts and moves on |

`data/soil.txt` is a day of soil-moisture readings with three bad lines and one negative.

## Before you start
```
cd labs/L10-exceptions
make test
```

## Steps
1. **`safe_divide`** and **`check_reading`:** one `if` and one `throw` each. `throw std::domain_error("division by zero");`
2. **`parse_int`:** check the form yourself, character by character: an optional `-`, then at least one digit, then nothing else. Build the value in a `long long` and throw `std::out_of_range` once it can't fit an `int`.
   **Predict:** what should `parse_int(" 401")` do? The promise in the header answers it. Does `std::stoi(" 401")` agree? (Try it in a scratch file.)
3. **`read_readings`:** for each line, skip it if it's empty; otherwise `try` to parse and check it, and `catch` each exception type in its own `catch` block, counting it.
4. `make test`, then `make run`. You should see 5 good readings, 3 badly formatted, 1 negative.

## What `make test` checks
Two good parses, one bad one, both throwing functions, and a four-line `read_readings`. The hidden tests check `""`, `"-"`, `" 401"`, `"12abc"`, `"3.5"`, numbers one past the largest and smallest `int`, zero, and the full `soil.txt` data.

## Want a start?
```cpp
try {
    int v = check_reading(parse_int(line));
    sum.good++;
    sum.total += v;
} catch (const NegativeReadingError&) {
    sum.negative++;
} catch (const std::invalid_argument&) {
    sum.bad_format++;
}
// one more catch: which exception is still uncaught?
```

## Stretch (optional)
Record the line number of each bad line and print them in `main`. Where should that information live: in the exception, or in `ReadSummary`?

## Predict-or-count question (20 points)
In `ANSWERS.md`: for each of the ten lines of `data/soil.txt`, predict what happens to it (good, bad format, negative, or skipped) *before* you run the program, then compare. Then the bridge question: name one rule outside programming that's silent about a case, and what happens there by default.

## What to submit
`make clean`, zip `L10-exceptions`, and upload it to the Lab 10 assignment in Canvas.

## Documentation (30 points)
Keep the header. Above each function, list the bad cases it handles and what it does with each. In `read_readings`, a comment explaining why a bad line doesn't stop the loop.

## AI rule for this lab
You may ask an AI to explain exceptions or `try`/`catch`; the code you submit must be code you wrote.
