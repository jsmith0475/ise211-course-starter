# Lab 05: Sort and Search a Roster

**Session 6 · Week 3 · Due before Session 7** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **growth of cost.** Two programs can give the same answer while one does a thousand times more work. You'll sort a roster with bubble sort, search it with binary search, and count every comparison, so you can predict the cost before you run it.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 3.1.8 Counting operations (pp. 72–75): how to count before you run
- 10.1.2 Counting insertion sort (pp. 299–301) and 10.1.4 A logarithm is a count of halvings (p. 302). The book counts insertion sort; this lab counts bubble sort, with the same method

## What you'll build
Four functions in `roster.c`:

| Function | What it does |
|---|---|
| `compare_names` | Compares two names, ignoring case, like a dictionary |
| `sort_names` | Bubble sort, every pass, returning how many comparisons it made |
| `find_name` | Binary search in the sorted roster |
| `last_search_compares` | Reports how many comparisons the last search made (given) |

`main.c` loads `data/roster.txt` (16 names), sorts it, and answers lookups.

## Before you start
```
cd labs/L05-sort-search
make test
```

## Steps
1. **`compare_names`:** walk both strings while the lowercased characters match and neither has ended; return the difference of the first characters that differ. You may write your own `lower` helper; no `<ctype.h>`.
2. **Predict:** how many comparisons will bubble sort make on 4 names? On 16? Write both in `ANSWERS.md` before step 3.
3. **`sort_names`:** pass over the array, swapping neighbors that are out of order. After pass *k*, the last *k* names are in place, so each pass can stop one earlier. Count every call to `compare_names`. To swap two names, swap them one character at a time, or copy through a temporary `char` array.
4. **`find_name`:** keep `lo` and `hi`; look at the middle; throw away the half that can't hold the target. Add one to `search_compares` for each call to `compare_names`.
5. `make test`, then `make run`. Look up `Turing`, then a name that isn't there.

## What `make test` checks
Case-insensitive comparison, sorting four names (with exactly 6 comparisons), and one search that finds and one that doesn't. The hidden tests check a name that's a prefix of another (`Ann` before `Anna`), an empty roster, a single name, the comparison count for 8 names in reverse order, and that every search of 8 names takes only a few steps.

## Want a start?
```c
int lo = 0, hi = n - 1;
while (lo <= hi) {
    int mid = lo + (hi - lo) / 2;
    /* compare target with names[mid]; then either return mid,
       or set hi = mid - 1, or set lo = mid + 1 */
}
return -1;
```

## Stretch (optional)
Add an early exit to bubble sort: stop when a pass makes no swaps. How many comparisons does it make on a roster that's already sorted? Keep the stretch in a separate function, `sort_names_fast`, so the tests still pass.

## Predict-or-count question (20 points)
In `ANSWERS.md`: give the number of comparisons bubble sort makes for 4, 16 and *n* names, and the most comparisons binary search can make for 16, 1,000 and 1,000,000 names. Then the bridge question: a sensor network's software sorts readings this way. It works with 30 sensors in the pilot. What happens with 30,000?

## What to submit
`make clean`, zip `L05-sort-search`, and upload it to the Lab 05 assignment in Canvas.

## Documentation (30 points)
Keep the file header. Above `sort_names` and `find_name`, write the comparison count as a formula in *n*, and say in one line why it grows that way.

## AI rule for this lab
You may ask an AI to explain bubble sort or binary search; the code you submit must be code you wrote.
