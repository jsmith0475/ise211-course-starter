# Lab 09: Lab 04's Names, Moved to C++

**Session 10 · Week 5 · In-class lab: due by 11:59 PM on the day of Session 10** · Points: 100, from the tests only

## What this lab is for
The ideas: **reference** and **interface.** C++ keeps C's model of memory and adds tools that carry the bookkeeping for you. A `std::string` knows its own length and grows as needed; a reference (`std::string&`) lets a function change the caller's variable without pointer syntax. You'll port Lab 04 and see which of your old bugs can't happen anymore.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 12.1.2 References (pp. 368–371) and 12.1.4 to 12.1.5 (pp. 371–374): `std::string` and `std::vector`
- 12.1.10 Spotting C habits in C++ (pp. 378–381) and 12.3.1 Mixed C and C++ idioms (pp. 386–387): what to look for in your port

## What you'll build
The five functions in `names.h`, in `names.cpp`. The promises are the same as Lab 04 except that no function takes a buffer size, and there are two new ones: `to_upper` (changes the caller's string through a reference) and `sort_names` (sorts a `std::vector<std::string>`).

## Before you start
```
cd labs/L09-port
make test
```
Note the new names: `.cpp` files, `g++`, `-std=c++20`. The tests use `CHECK_EQ`, which compares anything that has `==`.

## Steps
1. **Read `names.h` next to Lab 04's `names.h`.** **Predict:** which Lab 04 hidden tests are impossible to fail now? Write them down in `ANSWERS.md`.
2. **`trim`:** `find_first_not_of(' ')` and `find_last_not_of(' ')` return positions, or `std::string::npos` if there are none. `substr(start, length)` copies a piece.
3. **`first_word`** and **`last_comma_first`:** `find` and `rfind` look for a space from the front or the back.
4. **`to_upper`:** loop with `for (char& c : s)`. The `&` matters. **Predict:** what happens to the caller's string if you write `for (char c : s)` instead? Try it. (With the course's warning flags, the compiler may refuse first with "variable 'c' set but not used". Read that message: it's telling you the same thing your prediction should.)
5. **`sort_names`:** `std::sort` from `<algorithm>` with a comparison that ignores case. Or port your bubble sort.
6. `make test`, then `make run`.

## What `make test` checks
One case each, as in Lab 04. Hidden tests check the empty string, all spaces, one word, three words, digits in `to_upper`, names that are prefixes of each other, and an empty vector.

## Want a start?
```cpp
std::string trim(const std::string& s) {
    auto first = s.find_first_not_of(' ');
    if (first == std::string::npos) return "";
    auto last = s.find_last_not_of(' ');
    return s.substr(first, last - first + 1);
}
```
`std::toupper` wants an `unsigned char`: write `std::toupper(static_cast<unsigned char>(c))` and cast the result back to `char`.

## Stretch (optional)
Overload `last_comma_first` to take a `std::vector<std::string>` of words. Which version is easier to test?

## Predict-or-count question (not scored in this lab)
In `ANSWERS.md`: list the Lab 04 hidden tests that can't fail in C++ and say why; predict what `for (char c : s)` does in `to_upper` and explain it using the word *reference*; and say which promise in `names.h` still has an unspecified case.

## In-class lab
This lab is meant to be finished in class. It's scored on the tests only (given and hidden, out of 100). The predict-or-count question and the comments below aren't scored here, but do them: they're how the idea sticks, and later labs score them.

## What to submit
`make clean`, zip `L09-port`, and upload it to the Lab 09 assignment in Canvas.

## Documentation (not scored in this lab; keep the habit)
Keep the header. Above each function, a one-line comment naming the `std::string` members it relies on, and in `to_upper`, a comment explaining the `&`.

## AI rule for this lab
You may ask an AI to explain `std::string` members or references; the code you submit must be code you wrote.
