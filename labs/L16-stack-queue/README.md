# Lab 16: Stacks and Queues, Two Ways

**Session 20 · Week 10 · Due before Session 21** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **interface** and **growth of cost.** A stack is a promise (last in, first out) that can be kept in more than one way. Code written against the promise doesn't care which. You'll build a second stack behind the same interface, use it to check brackets, and build a queue that reuses a fixed array by wrapping around.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 11.1.7 to 11.1.8 (pp. 340–343): stack, queue and map as promises, and a queue spec in full, kept in a ring buffer
- 16.1.4 Six containers, six memory layouts (pp. 512–515)

## What you'll build
| Piece | File | Status |
|---|---|---|
| `IntStack`, the interface | `stacks.h` | Given |
| `ArrayStack`, on a `std::vector` | `stacks.h` | Given: your worked example |
| `LinkedStack`, on linked nodes | `stacks.cpp` | You write it |
| `balanced(s, stack)`, bracket checking with *any* stack | `stacks.cpp` | You write it |
| `RingQueue`, a fixed-size circular queue | `ring_queue.cpp` | You write it |

A ring queue is what a sensor node uses to hold readings until the network is back: fixed memory, oldest out first, and a clear answer when it's full.

## Before you start
```
cd labs/L16-stack-queue
make test
```

## Steps
1. **Read `ArrayStack`** in `stacks.h`. It's the whole pattern: check, then act.
2. **`LinkedStack`:** the top is the first node. Draw `push(1); push(2);` as boxes and arrows, then `pop()`. Which pointer changes, and which node gets deleted? Then write `push`, `top`, `pop`, and the destructor.
3. **`balanced`:** for each opener, push it (a `char` fits in an `int`); for each closer, pop and check it matches. What should happen if there's nothing to pop? What if the stack isn't empty at the end?
   **Predict:** does `balanced` give the same answers with an `ArrayStack` and a `LinkedStack`? Why must it?
4. **`RingQueue`:** `head_` is the front; the back is `(head_ + count_) % capacity_`. Trace three pushes, two pops and two more pushes on a capacity-3 queue on paper, writing `head_`, `count_` and the array after each step.
5. `make test`, `make leakcheck`, `make run`.

## What `make test` checks
The same stack checks on both stacks, one balanced and one unbalanced string, and a queue filling up and giving back its oldest value. The hidden tests check popping an empty stack or queue (`std::underflow_error`), a `LinkedStack` destroyed with 1,000 nodes still in it, ten bracket strings (including `""` and `"([)]"`), a capacity of 0, a capacity of 1, and a queue that wraps around its array five times.

## Want a start?
```cpp
void LinkedStack::push(int x) {
    head_ = new Node{x, head_};   // the new node points at the old top
    count_++;
}
```

## Stretch (optional)
Write `LinkedQueue`, a queue on linked nodes with a `tail_` pointer so `push` doesn't walk the list. What does `push` cost without `tail_`?

## Predict-or-count question (20 points)
In `ANSWERS.md`: your step 4 trace, and a cost table: for each operation of `ArrayStack`, `LinkedStack` and `RingQueue`, say whether the work stays the same as the structure grows or grows with it.

## What to submit
`make clean`, zip `L16-stack-queue`, and upload it to the Lab 16 assignment in Canvas.

## Documentation (30 points)
Above each function, its cost in words ("the same work for any size" or "work grows with the number of nodes"). Above `RingQueue`, a comment explaining the wrap-around formula.

## AI rule for this lab
You may ask an AI to explain stacks, queues or the modulo trick; the code you submit must be code you wrote.
