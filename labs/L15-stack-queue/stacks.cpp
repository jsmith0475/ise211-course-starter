// stacks.cpp: Lab 15. Ideas: interface and growth of cost.
#include "stacks.h"

LinkedStack::~LinkedStack() {
    // TODO: delete every node
}

void LinkedStack::push(int x) {
    (void)x;  // TODO: a new node at the front
}

int LinkedStack::pop() {
    return 0;  // TODO: throw if empty; unlink the first node, delete it, return its value
}

int LinkedStack::top() const {
    return 0;  // TODO
}

bool LinkedStack::empty() const { return head_ == nullptr; }
int LinkedStack::size() const { return count_; }

bool balanced(const std::string& s, IntStack& scratch) {
    (void)s;
    (void)scratch;
    return false;  // TODO: push each opener; on a closer, pop and check it matches
}
