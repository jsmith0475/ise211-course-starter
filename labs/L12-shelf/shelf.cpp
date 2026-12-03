// shelf.cpp: Lab 12. Ideas: ownership and invariant.
// The rule of three: a class that owns a resource needs its own destructor,
// copy constructor and copy assignment. If you write one, you need all three.
#include <stdexcept>
#include "shelf.h"

int Shelf::live_ = 0;

Shelf::Shelf(int capacity) : books_(nullptr), count_(0), capacity_(capacity) {
    // TODO: check capacity; allocate the array of pointers
}

Shelf::~Shelf() {
    // TODO: delete each owned Book (and update live_), then the array
}

Shelf::Shelf(const Shelf& other) : books_(nullptr), count_(0), capacity_(other.capacity_) {
    // TODO: a new array, and a new copy of each of other's Books
}

Shelf& Shelf::operator=(const Shelf& other) {
    (void)other;
    // TODO: guard against self-assignment; release what you own; copy other's
    return *this;
}

bool Shelf::add(const Book& b) {
    (void)b;
    return false;  // TODO
}

int Shelf::size() const { return count_; }
int Shelf::capacity() const { return capacity_; }

const Book& Shelf::at(int i) const {
    return *books_[i];  // TODO: check i first
}

double Shelf::totalValue() const {
    return 0;  // TODO
}

int Shelf::liveBooks() { return live_; }
