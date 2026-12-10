// stacks.h: Lab 15. One interface, two implementations.
#ifndef STACKS_H
#define STACKS_H

#include <stdexcept>
#include <string>
#include <vector>

// The promise every stack keeps. Last in, first out.
class IntStack {
public:
    virtual ~IntStack() = default;
    virtual void push(int x) = 0;
    virtual int pop() = 0;              // remove and return the top; std::underflow_error if empty
    virtual int top() const = 0;        // the top, not removed; std::underflow_error if empty
    virtual bool empty() const = 0;
    virtual int size() const = 0;
};

// Given, finished: a stack on a std::vector. The top is the vector's back.
class ArrayStack : public IntStack {
public:
    void push(int x) override { items_.push_back(x); }
    int pop() override {
        int x = top();
        items_.pop_back();
        return x;
    }
    int top() const override {
        if (items_.empty()) throw std::underflow_error("pop or top on an empty stack");
        return items_.back();
    }
    bool empty() const override { return items_.empty(); }
    int size() const override { return static_cast<int>(items_.size()); }
private:
    std::vector<int> items_;
};

// You write this one: a stack of linked nodes. The top is the first node.
// It owns its nodes. Copying is switched off (= delete) so there's one owner.
class LinkedStack : public IntStack {
public:
    LinkedStack() = default;
    ~LinkedStack() override;
    LinkedStack(const LinkedStack&) = delete;
    LinkedStack& operator=(const LinkedStack&) = delete;

    void push(int x) override;
    int pop() override;
    int top() const override;
    bool empty() const override;
    int size() const override;
private:
    struct Node {
        int value;
        Node* next;
    };
    Node* head_ = nullptr;
    int count_ = 0;
};

// 1 if every (, [ and { in s is closed by the matching ), ] or } in the right order.
// Other characters are ignored. Works with ANY IntStack: the caller chooses which,
// and passes an empty one.
bool balanced(const std::string& s, IntStack& scratch);

#endif
