// ring_queue.cpp: Lab 15. Ideas: interface and finite resource.
#include "ring_queue.h"

RingQueue::RingQueue(int capacity) : data_(nullptr), capacity_(capacity) {
    // TODO: check capacity; allocate data_
}

RingQueue::~RingQueue() {
    // TODO
}

bool RingQueue::push(int x) {
    (void)x;
    return false;  // TODO
}

int RingQueue::pop() {
    return 0;  // TODO
}

int RingQueue::front() const {
    return 0;  // TODO
}

bool RingQueue::empty() const { return count_ == 0; }
bool RingQueue::full() const { return count_ == capacity_; }
int RingQueue::size() const { return count_; }
