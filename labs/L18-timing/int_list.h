// int_list.h: Lab 18. A small linked list (Lab 17's, cut down), given.
#ifndef INT_LIST_H
#define INT_LIST_H

#include <stdexcept>

class IntList {
public:
    struct Node {
        int value;
        Node* next;
    };

    IntList() = default;
    ~IntList() {
        while (head_ != nullptr) {
            Node* next = head_->next;
            delete head_;
            head_ = next;
        }
    }
    IntList(const IntList&) = delete;
    IntList& operator=(const IntList&) = delete;

    void push_front(int v) {
        head_ = new Node{v, head_};
        if (tail_ == nullptr) tail_ = head_;
        count_++;
    }
    void push_back(int v) {
        Node* n = new Node{v, nullptr};
        if (tail_ == nullptr) head_ = n;
        else tail_->next = n;
        tail_ = n;
        count_++;
    }
    int at(int i) const {                       // walks i nodes
        if (i < 0 || i >= count_) throw std::out_of_range("bad index");
        Node* p = head_;
        while (i-- > 0) p = p->next;
        return p->value;
    }
    const Node* first() const { return head_; } // for walking the list yourself
    int size() const { return count_; }

private:
    Node* head_ = nullptr;
    Node* tail_ = nullptr;
    int count_ = 0;
};

#endif
