# Lab 12: A Shelf That Owns Its Books

**Session 13 · Week 7 · Due before Session 14** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **ownership** and **invariant.** A class that holds heap memory owns it: it must release it exactly once, and a copy of the object must get its own copy of what's owned, not a second pointer to the same thing. C++ calls this the **rule of three**: a destructor, a copy constructor and a copy assignment, together.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 14.1.3 to 14.1.4 (pp. 437–441): the double free from the default copy, and the rule of three. The book goes on to the rule of five and copy-and-swap; this lab asks for the rule of three
- 14.2.1 Construction and destruction order (pp. 450–452)

## What you'll build
A `Shelf` with a fixed capacity that owns *copies* of the Books put on it (the `Book` from Lab 11 is given). `shelf.h` describes exactly who owns what. A static counter, `Shelf::liveBooks()`, tracks how many Books all the shelves own together, so the tests can tell a leak from a double delete.

## Before you start
```
cd labs/L12-shelf
make test
```
The starter allocates nothing, so most calls crash or fail.

## Steps
1. **Draw it.** A Shelf with capacity 3 holding 2 books: the Shelf object, its `books_` array of 3 pointers, and the 2 Books on the heap. Then draw `Shelf yours = mine;` twice: once as a *shallow* copy (copied pointers) and once as a *deep* copy. In the shallow drawing, what happens when both shelves are destroyed?
2. **Constructor:** check the capacity, then `books_ = new Book*[capacity_];`.
3. **`add`:** `books_[count_] = new Book(b);` and update `count_` and `live_`.
4. **Destructor:** `delete` each owned Book, then `delete[]` the array. Update `live_`.
5. **Copy constructor:** a new array of the same capacity, and `new Book(*other.books_[i])` for each.
   **Predict:** delete your copy constructor for a moment (comment it out of both files) and run `make test`. What does AddressSanitizer report? Put it back.
6. **Copy assignment:** guard `if (this == &other) return *this;`, release what you own, then copy. (The "Want a start?" shows a safer order.)
7. **`at`** (check the index) and **`totalValue`.** `make test`, `make leakcheck`, `make run`.

## What `make test` checks
Adding until full, size, value, `at`, a copy, and that `liveBooks()` returns to 0 when every Shelf is gone. The hidden tests check that a copy is independent of the original, assignment over a shelf with a different capacity, self-assignment, `at` with −1 and with `size()`, a capacity of 0, and an empty shelf's value.

## Want a start?
The *copy-and-swap* way to write assignment, which is safe even if copying throws:
```cpp
Shelf& Shelf::operator=(const Shelf& other) {
    if (this == &other) return *this;
    Shelf copy(other);              // the copy constructor does the work
    std::swap(books_, copy.books_);
    std::swap(count_, copy.count_);
    std::swap(capacity_, copy.capacity_);
    return *this;                   // copy's destructor frees your old books
}
```

## Stretch (optional)
Add `void remove(int i)` that deletes the i-th Book and closes the gap. What must happen to `live_`?

## Predict-or-count question (20 points)
In `ANSWERS.md`: your two drawings from step 1 (as text tables), your prediction and the actual report from step 5, and the bridge question about shared instruments.

## What to submit
`make clean`, zip `L12-shelf`, and upload it to the Lab 12 assignment in Canvas.

## Documentation (30 points)
Keep the ownership comment in `shelf.h`. Above each of the three special functions, say what it allocates or frees and why.

## AI rule for this lab
You may ask an AI to explain the rule of three or an AddressSanitizer report; the code you submit must be code you wrote.
