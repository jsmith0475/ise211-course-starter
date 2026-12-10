# Lab 17: A Linked List That Owns Its Nodes

**Session 21 · Week 11 · Due before Session 22** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **ownership** and **growth of cost.** A linked list is a chain of heap nodes. Every node has exactly one owner (the list), and every pointer change has to keep the chain whole. You'll also see the trade a list makes: adding at either end is cheap, but finding the 500th reading means walking 500 nodes.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 8.1.6 to 8.1.8 (pp. 234–239): nodes and insertion, deletion and losing the head, and arrays compared with lists
- 8.3.3 Losing the list head on delete (p. 247) and 6.1.6 Leaks and dangling pointers (pp. 166–168)

## What you'll build
`ReadingList` in `reading_list.h`: push at the front and back (with a `tail_` pointer so the back is cheap), `contains`, `at`, `remove_first`, `insert_sorted`, `to_string`, and the destructor. The header states the ownership rule and the invariant; every function must leave the invariant true.

## Before you start
```
cd labs/L17-linked-list
make test
```

## Steps
1. **Draw before each function.** For every function, draw the list before and after as boxes and arrows, and mark which pointers change: `head_`, `tail_`, some node's `next`. Most bugs in this lab are a pointer you forgot to change.
2. **`push_front`**, **`push_back`**, **`to_string`**, then `make test`. An empty list is a special case for both pushes. Why?
3. **The destructor.** Read `next` *before* you delete the node.
4. **`contains`** and **`at`.** `at` throws `std::out_of_range` for a bad index.
5. **`remove_first`:** keep a `prev` pointer as you walk. Three cases: the node is the head, the node is in the middle, the node is the tail (and maybe also the head). **Predict:** after removing the last node, what must `tail_` be? Write a test for it in your head; the hidden tests have one.
6. **`insert_sorted`:** find the last node whose value is less than the new one, and link the new node after it.
7. `make test`, `make leakcheck`, `make run`.

## What `make test` checks
Pushes at both ends, `to_string`, `size`, `at`, `contains`, one removal from the middle, and three sorted inserts. The hidden tests check removal of the head, the tail and the only node (then pushing again, which fails if `tail_` is stale), duplicates, `at(-1)` and `at(size())`, sorted inserts at both ends and between equal values, and a 5,000-node list freed by the destructor.

## Want a start?
```cpp
bool ReadingList::remove_first(int value) {
    Node* prev = nullptr;
    for (Node* p = head_; p != nullptr; prev = p, p = p->next) {
        if (p->value != value) continue;
        // unlink p: either head_ or prev->next must skip it
        // if p was the tail, tail_ becomes prev
        // delete p, count_--, return true
    }
    return false;
}
```

## Stretch (optional)
Add `void reverse()` with three pointers (`prev`, `cur`, `next`) and no new nodes. Don't forget `tail_`.

## Predict-or-count question (20 points)
In `ANSWERS.md`: count the nodes each operation visits for a list of 1,000 readings, and predict which will be slower for 100,000 readings: `at(i)` for every *i* on a `ReadingList`, or on a `std::vector`. You'll measure it in Session 22.

## What to submit
`make clean`, zip `L17-linked-list`, and upload it to the Lab 17 assignment in Canvas.

## Documentation (30 points)
Above each function, the pointers it changes and its cost in nodes visited. In the destructor, a comment on why `next` is read first.

## AI rule for this lab
You may ask an AI to explain linked lists or quiz you on a pointer diagram; the code you submit must be code you wrote.
