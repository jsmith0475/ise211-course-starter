// reading_list.cpp: Lab 17. Ideas: ownership and growth of cost.
// Keep the invariant in reading_list.h true at the end of every function.
#include <sstream>
#include <stdexcept>
#include "reading_list.h"

ReadingList::~ReadingList() {
    // TODO
}

void ReadingList::push_front(int value) { (void)value; }   // TODO
void ReadingList::push_back(int value) { (void)value; }    // TODO

bool ReadingList::contains(int value) const {
    (void)value;
    return false;  // TODO
}

int ReadingList::at(int index) const {
    (void)index;
    return 0;  // TODO
}

bool ReadingList::remove_first(int value) {
    (void)value;
    return false;  // TODO: three cases: the head, a middle node, the tail
}

void ReadingList::insert_sorted(int value) { (void)value; }  // TODO

int ReadingList::size() const { return count_; }

std::string ReadingList::to_string() const {
    return "[]";  // TODO
}
