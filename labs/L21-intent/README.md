# Lab 21: Say What You Want

**Session 25 · Week 13 · Due one week after Session 25** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **interface** and **unspecified cases.** Every lab so far gave you a header full of promises. This time you write them. A promise is precise enough when someone who has never seen this lab could build the class from your header, and your tests would catch them if they got it wrong. This is also the one lab (with the project) where **AI may write the implementation**, from your header and tests, with a log.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 11.1.1 to 11.1.3 (pp. 335–339): from a request to a contract (the book's word for a promise), with pre- and postconditions and invariants
- 11.1.9 Tests as specification (pp. 343–346) and 11.3.3 Tests that test nothing (p. 350)
- If AI writes your implementation: 10.4.2 Auditing what comes back (pp. 321–322). The course AI rule in this README still decides what you give the AI and what you log

## What you'll build
A `RingBuffer`: the memory a sensor node keeps of its most recent readings. The names and types are fixed in `ring_buffer.h`. Here is what the greenhouse team asked for, in their words:

> "Each node keeps its last few readings: how many is set when the node starts, at least one. When it's full and a new reading comes in, forget the oldest one. We need to know how many it's holding, the newest and the oldest, the average of everything it's holding, and the average of just the most recent few (asking for zero, or for more than it holds, is a mistake). And a quick yes or no: is anything it's holding over a limit? Over means over, not equal. If someone asks for the newest, the oldest or the average of an empty buffer, that's an `std::out_of_range`; a bad capacity or a bad 'how many recent' is an `std::invalid_argument`."

You write three things:
1. **`ring_buffer.h`:** a promise above every member, and a paragraph at the top describing the class and its invariant.
2. **`tests/test_ring_buffer.cpp`:** tests that pin down every promise, including the edges.
3. **`ring_buffer.cpp`:** the implementation. You may write it yourself, or have an AI write it **from your header and tests only**, recording every prompt in `AI-LOG.md`.

## Before you start
```
cd labs/L21-intent
make test
```
The two example tests fail on the empty implementation.

## Steps
1. **Find the silent cases.** Read the team's request and list, in `ANSWERS.md`, every question it leaves you to settle: a capacity of 1, adding to a full buffer many times, `average_last` with *k* equal to the size, `any_above` on an empty buffer, and so on. Decide each one.
2. **Write the header promises.** One to three lines each. Say what's returned, what changes, and what's thrown when.
3. **Write the tests,** one promise at a time. For each, ask: *what wrong implementation would still pass the tests I have?* Then write the test that catches it.
4. **Write or generate `ring_buffer.cpp`.** If you use AI: give it the header and the tests, nothing else, and log everything. If its code fails your tests, decide whether the code or the test is wrong, and write down which in the log.
5. `make test`, `make leakcheck`, `make run`.

## How the tests are graded (50 points)
- **Your implementation (25):** hidden tests check every requirement in the team's request.
- **Your tests (25):** the grader runs your tests against a correct implementation (they must all pass) and against six implementations that each have one bug, like dropping the new reading instead of the oldest. Each one your tests catch earns points. Tests that fail on the correct implementation earn none, because they're testing something the request didn't ask for.

## Want a start?
A test that catches "average of the oldest *k*" instead of "the most recent *k*":
```cpp
RingBuffer b(3);
b.add(1); b.add(2); b.add(3);
CHECK_NEAR(b.average_last(2), 2.5, 1e-9);   // 2 and 3, not 1 and 2
```

## Stretch (optional)
Add `std::vector<double> in_order() const` (oldest first), with its promise and tests.

## Predict-or-count question (20 points)
In `ANSWERS.md`: your list of silent cases and your decisions; and, before the grader runs, your prediction of how many of the six buggy implementations your tests will catch, with the one you think is most likely to slip through.

## What to submit
`make clean`, zip `L21-intent` (header, tests, implementation, `AI-LOG.md`, `ANSWERS.md`), and upload it to the Lab 21 assignment in Canvas.

## Documentation (30 points)
The header itself is the documentation: the class paragraph (10) and the member promises (20), graded on whether someone could build from them.

## AI rule for this lab
AI may write `ring_buffer.cpp` from your header and tests, with every prompt logged in `AI-LOG.md`. Your header and tests must be your own. You must be able to explain every line of the implementation; one line will come up in your oral.
