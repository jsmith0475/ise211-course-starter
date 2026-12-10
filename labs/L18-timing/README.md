# Lab 18: Count It, Then Time It

**Session 22 · Week 11 · Due before Session 23** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **growth of cost.** You've counted operations since Lab 05. Today you check the counts against a stopwatch. When *n* doubles, work that grows like *n* takes twice as long, and work that grows like *n*² takes four times as long. If your measurements don't match your counts, one of them is wrong, and finding out which is the lab.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 10.2.1 to 10.2.2 (pp. 310–313): a timing harness and what the measurements say
- 18.1.9 Designing a timing experiment (pp. 589–590), 8.1.9 Logarithms and the first log-log plot (pp. 239–243) and 10.3.3 Complexity claims with no measurement (p. 316)

## What you'll build
Five short functions in `timing.cpp`:

| Function | Work, in steps |
|---|---|
| `sum_vector_by_index` | ? |
| `sum_list_by_index` (calls `at(i)`, which walks *i* nodes) | ? |
| `sum_list_by_walk` | ? |
| `fill_vector_at_front` (inserts at the front *n* times) | ? |
| `time_ms(f)` | a stopwatch around `f()` |

You fill in the "work" column in `ANSWERS.md` **before** you time anything. `main.cpp` prints a table of times for *n* = 2,000 to 32,000.

## Before you start
```
cd labs/L18-timing
make test
```
The program builds with `-O2` and *no* sanitizers (look at the `Makefile`), because sanitizers slow code down unevenly. The tests still run with sanitizers.

## Steps
1. **Count first.** In `ANSWERS.md`, write the number of steps each function takes for *n* values, as a formula, and predict the ratio of times when *n* doubles.
2. Write the four sum and fill functions. `make test` checks they agree.
3. **`time_ms`:**
   ```cpp
   auto start = std::chrono::steady_clock::now();
   f();
   auto stop = std::chrono::steady_clock::now();
   return std::chrono::duration<double, std::milli>(stop - start).count();
   ```
4. `make run`. Copy the table into `ANSWERS.md`. Compute the ratio between each row and the row above it for each column.
5. **Explain.** Which columns match your predicted ratios? For any that don't, form a hypothesis and check it (run twice; try a bigger *n*; look for a time too small to measure).

## What `make test` checks
All four functions agree on a short list; `time_ms` measures a 20 ms busy wait as about 20 ms. The hidden tests check empty inputs, the order that front insertion produces, and sums too big for an `int`.

## Want a start?
Walking the list:
```cpp
for (const IntList::Node* p = list.first(); p != nullptr; p = p->next) {
    total += p->value;
}
```

## Stretch (optional)
Add a column for `std::list<int>` and walking it with a range-based `for`. Does it match your list walk?

## Predict-or-count question (20 points)
`ANSWERS.md`: your step-count formulas and predicted ratios (before running), the measured table with ratios, and your explanation of any mismatch. Points go to predictions written first and to a mismatch explained with evidence, not to getting the predictions right.

## What to submit
`make clean`, zip `L18-timing`, and upload it to the Lab 18 assignment in Canvas.

## Documentation (30 points)
Above each function, its step count as a formula in *n*. Above `main`'s table in `ANSWERS.md`, one sentence on what machine and settings produced it.

## AI rule for this lab
You may ask an AI to explain `std::chrono` or why a measurement is noisy; the code you submit must be code you wrote.
