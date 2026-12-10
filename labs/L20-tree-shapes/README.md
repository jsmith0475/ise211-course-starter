# Lab 20: How Input Order Shapes a Tree

**Session 24 · Week 12 · Due before Session 25** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **growth of cost** and **modeling.** The same keys inserted in a different order build a different tree. Sorted input, which is exactly what a sensor log with rising timestamps produces, builds a chain as slow as a list. You'll build three orders of the same keys and measure what each does to the tree's height and to the cost of a search.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 17.1.5 Height and balance (pp. 551–553) and 17.1.8 Recursion depth on a degenerate tree (pp. 555–557)
- 17.2 Predict and check (pp. 560–562) and 17.3.1 Unbalanced trees on sorted input (p. 562)

## What you'll build
Five functions in `shapes.cpp` (your Lab 19 tree is given as `bst.cpp`):

| Function | Gives |
|---|---|
| `sorted_keys(n)` | 1 to *n* |
| `shuffled_keys(n, seed)` | 1 to *n* in a repeatable random order |
| `balanced_order(lo, hi, out)` | the order that builds the shortest tree |
| `height_after(keys)` | the height of the tree built from `keys` |
| `average_compares(keys)` | the average compares to find each key once |

`main.cpp` prints a table for *n* = 15, 127, 1,023 and 4,095.

## Before you start
```
cd labs/L20-tree-shapes
make test
```

## Steps
1. **Predict first.** In `ANSWERS.md`, predict the height of each tree for *n* = 1,023: sorted, random, and best. (Hint for best: 1,023 = 2¹⁰ − 1.)
2. **`sorted_keys`** and **`shuffled_keys`.** For the shuffle: `std::mt19937 rng(seed); std::shuffle(v.begin(), v.end(), rng);`. A fixed seed makes the "random" order the same every run, so your results can be checked.
3. **`balanced_order`:** the middle key, then the middles of each half, recursively. Trace `balanced_order(1, 7, out)` by hand before you code it.
4. **`height_after`** and **`average_compares`:** build a `Bst`, insert, measure.
5. `make test`, then `make run`, and copy the table into `ANSWERS.md`.

## What `make test` checks
Sorted keys, the balanced order for 1 to 7, the height of a sorted tree and a balanced tree, an average compare count, and that a shuffle keeps every key. The hidden tests check empty and single-key inputs, that the same seed gives the same order (and a different seed doesn't), the best height for 1,023 and 6 keys, the exact average compares for the best tree of 1,023, and that a random tree's height is between the best and the worst.

## Want a start?
```cpp
void balanced_order(int lo, int hi, std::vector<int>& out) {
    if (lo > hi) return;
    int mid = lo + (hi - lo) / 2;
    out.push_back(mid);
    // now the left half, then the right half
}
```

## Stretch (optional)
Sensor ids arrive sorted. Without changing `Bst`, how could you insert them so the tree stays short? Try your idea and add a column to the table.

## Predict-or-count question (20 points)
`ANSWERS.md`: your step 1 predictions, the table, and the bridge question about a pilot that met its target with sorted test data.

## What to submit
`make clean`, zip `L20-tree-shapes`, and upload it to the Lab 20 assignment in Canvas.

## Documentation (30 points)
Above each function, what it builds and its cost. Above `balanced_order`, why the middle goes first.

## AI rule for this lab
You may ask an AI to explain recursion or `std::shuffle`; the code you submit must be code you wrote.
