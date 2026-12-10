# Lab 11: A Book Class That Guards Its Own Rules

**Session 12 · Week 6 · Due before Session 13** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **invariant.** An invariant is something that must always be true: a price is never negative, a year is never in the future. In a class, the data is `private`, so the only way to change it is through the class's own functions. If every one of them guards the invariant, nothing anywhere in the program can break it.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 13.1.2 to 13.1.5 (pp. 404–410): invariants, constructors that establish them, members that preserve them, and `const` member functions
- 13.2 Predict and check (pp. 414–417) and 13.3.3 Missing const, and constructors that skip the check (pp. 418–419)

## What you'll build
The `Book` class in `book.h`. Its invariant is written at the top of the header. You'll write the constructor's checks, two guarded setters, `applyDiscount`, and `toString`.

## Before you start
```
cd labs/L11-book
make run
```
The starter accepts everything, including an empty title and a negative price. That's the bug this lab fixes.

## Steps
1. **Read the invariant** in `book.h`. **Predict:** in the starter, which line of `main.cpp` breaks it first?
2. **Constructor:** check all four values. If any is wrong, `throw std::invalid_argument("...")` with a message that says which rule failed. A throwing constructor means the object never exists.
3. **`setPrice`** and **`setYear`:** check *first*, then change. If you change first and check second, a refused change leaves the Book broken.
4. **`applyDiscount`:** 20 means 20% off. Refuse 0, 90 and anything outside.
5. **`toString`:** build it with `std::ostringstream`, `std::fixed` and `std::setprecision(2)` from `<iomanip>`.
6. `make test`, then `make run`.

## What `make test` checks
The format of `toString`, one discount, a refused negative price that leaves the price unchanged, and two refused constructions. The hidden tests check every boundary (years 1449, 1450, 2027, 2028; price 0 and just below; discounts 0, 90, −10 and 89.5), an empty author, and rounding in `toString`.

## Want a start?
A small helper keeps the checks to one line each:
```cpp
static void require(bool ok, const std::string& why) {
    if (!ok) throw std::invalid_argument(why);
}
```

## Stretch (optional)
Add an ISBN with its own rule (13 digits) and a check in the constructor. Write the hidden tests you'd expect for it.

## Predict-or-count question (20 points)
In `ANSWERS.md`: the line in `main.cpp` that breaks the invariant first in the starter; what goes wrong if a setter changes first and checks second (write a test that shows it); and the bridge question about safety limits.

## What to submit
`make clean`, zip `L11-book`, and upload it to the Lab 11 assignment in Canvas.

## Documentation (30 points)
Keep the invariant comment. Above each function in `book.cpp`, a line saying how it keeps the invariant.

## AI rule for this lab
You may ask an AI to explain classes, `private` or exceptions in constructors; the code you submit must be code you wrote.
