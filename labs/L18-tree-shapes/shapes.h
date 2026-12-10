// shapes.h: Lab 18. Three orders of the same keys, and what each does to a tree.
#ifndef SHAPES_H
#define SHAPES_H

#include <vector>

// 1, 2, ..., n.
std::vector<int> sorted_keys(int n);

// 1, 2, ..., n in a random order. The same seed always gives the same order.
// Use std::mt19937(seed) and std::shuffle.
std::vector<int> shuffled_keys(int n, unsigned seed);

// Append lo..hi to out so that inserting them in that order builds the shortest
// possible tree: the middle key first, then (recursively) the middles of each half.
// balanced_order(1, 7, out) appends 4, 2, 1, 3, 6, 5, 7. Nothing if lo > hi.
void balanced_order(int lo, int hi, std::vector<int>& out);

// Insert keys into a new Bst and return its height.
int height_after(const std::vector<int>& keys);

// Insert keys into a new Bst, then search for each key once.
// Returns the average number of compares per search.
double average_compares(const std::vector<int>& keys);

#endif
