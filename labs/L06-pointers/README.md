# Lab 06: Pointers

**Session 7 · Week 4 · Due before Session 8** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **reference.** A pointer isn't the value; it's the address where the value lives. Passing a pointer lets a function change the caller's variable, and walking a pointer through an array is how C sees an array underneath. You'll draw memory before you code it.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 4.1.3 to 4.1.6 (pp. 98–103): out-parameters and swap, pointer arithmetic, arrays and decay, and walking a pointer
- 4.1.9 Reading memory in gdb (pp. 105–106) and 4.2 Predict and check (pp. 106–108): checking a memory diagram against the real addresses

## What you'll build
Five functions in `pointers.c`:

| Function | What it does |
|---|---|
| `swap_ints(&x, &y)` | Exchanges two of the caller's variables |
| `sum_readings(a, n)` | Adds an array, walking it with a pointer |
| `min_max(a, n, &lo, &hi)` | Returns two answers through pointers |
| `scale(a, n, factor)` | Changes every element in place |
| `first_above(a, n, limit)` | Returns a *pointer* to the first match, or `NULL` |

## Before you start
```
cd labs/L06-pointers
make run
```
Note the two addresses it prints for `x` and `y`. They change from run to run, but they're always close together. Why?

## Steps
1. **Draw first.** On paper (or as a text table in `ANSWERS.md`), draw the memory diagram for `main`'s `x`, `y` and `swap_ints`'s `a` and `b` at the moment `swap_ints` starts. Each box gets a name, a value and an address.
2. **`swap_ints`:** three lines, using a temporary.
   **Predict:** what goes wrong if you write `int *t = a; a = b; b = t;` instead? Try it, run `make test`, and explain. Then fix it.
3. **`sum_readings`:** use `const int *end = a + n;` and a loop `for (const int *p = a; p < end; p++)`.
4. **`min_max`:** start `lo` and `hi` from `a[0]`, not from 0. Write the answers through the pointers at the end.
5. **`scale`** and **`first_above`.** `first_above` returns the address of the element, so the caller can find its index with `p - a`.
6. `make test`, then `make run`.

## What `make test` checks
One case each. The hidden tests check swapping a variable with itself, an array of only negative readings, an empty array (where `min_max` must leave the caller's variables untouched), no match for `first_above`, and a sum of large readings that doesn't fit in an `int`.

## Want a start?
```c
void swap_ints(int *a, int *b) {
    int t = *a;   /* the value a points to */
    /* ... */
}
```
`a` is the address; `*a` is the value at that address. A line that changes `a` changes only the local copy of the address.

## Stretch (optional)
Write `void reverse(int *a, size_t n)` with two pointers, one from each end, that meet in the middle. Use your `swap_ints`.

## Predict-or-count question (20 points)
In `ANSWERS.md`: your memory diagram for step 1, your prediction and explanation for the broken swap in step 2, and a prediction of what this prints:
```c
int r[] = {12, 7, 31};
int *p = r;
p++;
*p = 99;
printf("%d %d %d %td\n", r[0], r[1], *p, p - r);
```

## What to submit
`make clean`, zip `L06-pointers`, and upload it to the Lab 06 assignment in Canvas.

## Documentation (30 points)
Keep the file header. Above each function, say what the caller gives it (a value, or an address) and what the function changes in the caller's memory.

## AI rule for this lab
You may ask an AI to explain pointers or to quiz you on a memory diagram; the code you submit must be code you wrote.
