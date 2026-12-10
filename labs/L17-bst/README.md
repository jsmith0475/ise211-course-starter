# Lab 17: A Binary Search Tree

**Session 23 · Week 12 · Due before Session 24** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The ideas: **growth of cost** and **modeling.** A binary search tree keeps keys so that each comparison throws away a whole subtree, the way binary search throws away half an array, but it can still grow as items arrive. How much it saves depends on its *shape*, which you'll start measuring here and study in Session 24.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 17.1.2 to 17.1.4 (pp. 547–551): a node in memory, recursion and a traced insert, and traversal
- 17.1.7 Freeing a tree: post-order (p. 555). The book counts height in levels, as this lab does

## What you'll build
`Bst` in `bst.h`: `insert`, `contains` (which also counts its comparisons), `size`, `height`, `min`, `inorder`, and the destructor. The invariant and the ownership rule are at the top of the header.

## Before you start
```
cd labs/L17-bst
make test
```

## Steps
1. **Draw it.** Insert 50, 30, 70, 20, 40, 60, 80 by hand. Then search for 60 and for 65, counting the keys you compare with. **Predict:** what will `lastCompares()` be for each? Write it in `ANSWERS.md`.
2. **`insert`:** start at the root and go left or right until you reach an empty spot, then put the new node there. A loop works; so does recursion. (The "Want a start?" shows a pointer-to-pointer trick that removes the special case for an empty tree.)
3. **`contains`:** the same walk, counting comparisons.
4. **The recursive helpers.** `destroy`, `height` and `inorder` must visit every node. Each one: "if the node is `nullptr`, stop; otherwise handle the left subtree, this node and the right subtree." The order matters for `destroy` and `inorder`. Why?
5. **`min`:** go left until you can't.
6. `make test`, `make leakcheck`, `make run`.

## What `make test` checks
Seven inserts, a duplicate refused, size, height, min, a hit with 3 compares, a miss, and the in-order keys. The hidden tests check an empty tree (including `min` throwing), a single node, 200 keys inserted in order (height 200), comparisons for hits and misses at both ends of that chain, and a new minimum.

## Want a start?
```cpp
bool Bst::insert(int key) {
    Node** link = &root_;          // the pointer that will point at the new node
    while (*link != nullptr) {
        if (key == (*link)->key) return false;
        link = key < (*link)->key ? &(*link)->left : &(*link)->right;
    }
    *link = new Node{key, nullptr, nullptr};
    count_++;
    return true;
}
```
Draw `link` for inserting 65 into your step 1 tree before you trust it.

## Stretch (optional)
Write `bool remove(int key)` for the leaf and one-child cases only. What makes the two-child case harder?

## Predict-or-count question (20 points)
In `ANSWERS.md`: your step 1 drawing and compare counts, and the shape question: what tree do you get from inserting 1, 2, 3, ..., 7 in order, and how many compares does `contains(7)` take?

## What to submit
`make clean`, zip `L17-bst`, and upload it to the Lab 17 assignment in Canvas.

## Documentation (30 points)
Above each function, the number of nodes it visits in terms of the tree's height (*h*) or size (*n*). In `destroy`, a comment on why the node is deleted last.

## AI rule for this lab
You may ask an AI to explain trees or recursion; the code you submit must be code you wrote.
