// reading_list.h: Lab 16. A singly linked list of int readings.
//
// Ownership: the list owns every node. Each node is created with `new` by exactly
// one member function and deleted by exactly one (remove_first or the destructor).
// Copying is switched off, so there's never a second owner.
// Invariant: head_ is nullptr exactly when count_ is 0; tail_ is the last node
// (nullptr when empty); following next from head_ reaches tail_ in count_ - 1 steps.
#ifndef READING_LIST_H
#define READING_LIST_H

#include <string>

class ReadingList {
public:
    ReadingList() = default;
    ~ReadingList();
    ReadingList(const ReadingList&) = delete;
    ReadingList& operator=(const ReadingList&) = delete;

    void push_front(int value);
    void push_back(int value);           // uses tail_, so it doesn't walk the list
    bool contains(int value) const;
    int at(int index) const;             // 0 <= index < size(), else std::out_of_range
    bool remove_first(int value);        // remove the first node holding value; false if none
    void insert_sorted(int value);       // the list is sorted ascending; keep it that way
    int size() const;
    std::string to_string() const;       // "[]" or "[3, 5, 8]"

private:
    struct Node {
        int value;
        Node* next;
    };
    Node* head_ = nullptr;
    Node* tail_ = nullptr;
    int count_ = 0;
};

#endif
