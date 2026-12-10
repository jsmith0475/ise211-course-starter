# Lab 07: A Growable Series on the Heap

**Session 8 · Week 4 · Due before Session 9** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **ownership** and **finite resource.** Memory from `malloc` lives until someone frees it, exactly once. You'll build a series of readings that grows on the heap, decide who owns each block, and use the memory checker to prove nothing leaks.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 8.1.1 to 8.1.5 (pp. 227–234): size versus capacity, the cost of a growth step, doubling, and the leaked old buffer after `realloc`
- 6.1.5 to 6.1.6 (pp. 164–168): one owner who frees, and what leaks and dangling pointers look like
- 8.3.1 to 8.3.2 (pp. 245–247): growth by one, and leaking the old buffer

## What you'll build
A `Series` (in `series.h`) holds a heap array of readings plus its `count` and `capacity`. When it's full, `series_add` doubles the capacity with `realloc`. Five functions in `series.c`: create, add, mean, max, destroy.

The ownership rule, in one line: **the caller owns the `Series`; the `Series` owns its `values` array.**

## Before you start
```
cd labs/L07-series
make test
```
The test stops early because `series_create` returns `NULL`.

## Steps
1. **`series_create`:** `malloc` the struct, then `malloc` an array of `SERIES_START_CAPACITY` doubles. If the second `malloc` fails, free the first before returning `NULL`. Set `count`, `capacity` and `grows`.
2. **`series_add`:** if `count == capacity`, `realloc` the array to twice the size. Store `realloc`'s result in a *new* pointer first: if it returns `NULL`, the old array is still yours and still valid. Then store the value.
   **Predict:** starting at capacity 4, how many times will the series grow by the time it holds 100 readings? Write it in `ANSWERS.md` first.
3. **`series_mean`** and **`series_max`.** Start the max from the first reading, not from 0.
4. **`series_destroy`:** free what the series owns, then the series. Which order? Draw it.
5. `make test`, then the memory checker:
   ```
   make leakcheck
   ```
   No output before the `OK` lines means Valgrind found nothing. Then `make run`, type ten numbers, and press Ctrl-D.

## What `make test` checks
Create, two adds, mean, max, and growing once at the fifth reading. The hidden tests add 100 negative readings (capacity must reach 128 after 5 grows; the max must be −1), check the mean of an empty series, check that exactly four readings cause no growth, and call `series_destroy(NULL)`. `make test` runs with AddressSanitizer, so any leak or write past `capacity` fails.

## Want a start?
```c
if (s->count == s->capacity) {
    size_t new_cap = s->capacity * 2;
    double *bigger = realloc(s->values, new_cap * sizeof *bigger);
    if (bigger == NULL) return 0;
    /* now update s->values, s->capacity and s->grows */
}
```

## Stretch (optional)
Put `free(s);` *before* `free(s->values);` in `series_destroy`, run `make test`, and read the AddressSanitizer report. Which word in it names the mistake? Then put it back.

## Predict-or-count question (20 points)
In `ANSWERS.md`: predict how many times the series grows to hold 100 readings, and how many readings get copied in total across all those grows (assume `realloc` always copies). Then: why does doubling beat growing by one slot each time? Answer with the copy count for growing by one.

## What to submit
`make clean`, zip `L07-series`, and upload it to the Lab 07 assignment in Canvas.

## Documentation (30 points)
Keep the file header. Above each function, say what it allocates or frees, and who owns that memory afterwards.

## AI rule for this lab
You may ask an AI to explain `malloc`, `realloc` or a Valgrind report; the code you submit must be code you wrote.
