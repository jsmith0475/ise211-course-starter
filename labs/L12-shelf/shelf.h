// shelf.h: Lab 12. A Shelf owns copies of the Books put on it.
//
// Ownership: books_ is a heap array of `capacity_` pointers. Each of the first
// `count_` pointers points to a heap Book that this Shelf alone owns. When the
// Shelf goes away, it deletes those Books and then the array.
// Copying a Shelf makes a new Shelf that owns its OWN copies (a deep copy).
#ifndef SHELF_H
#define SHELF_H

#include "book.h"

class Shelf {
public:
    // An empty shelf with room for `capacity` books. capacity < 1: std::invalid_argument.
    explicit Shelf(int capacity);
    ~Shelf();
    Shelf(const Shelf& other);              // deep copy
    Shelf& operator=(const Shelf& other);   // deep copy; safe for s = s

    // Put a copy of b on the shelf. Returns false (and does nothing) if the shelf is full.
    bool add(const Book& b);

    int size() const;
    int capacity() const;

    // The i-th book, 0 <= i < size(). Otherwise std::out_of_range.
    const Book& at(int i) const;

    // Sum of the prices.
    double totalValue() const;

    // How many Books are owned by all Shelves right now. Goes up when a Shelf
    // makes a Book and down when it deletes one. (For the tests: it must be 0
    // once every Shelf is gone, or something leaked.)
    static int liveBooks();

private:
    Book** books_;
    int count_;
    int capacity_;
    static int live_;
};

#endif
