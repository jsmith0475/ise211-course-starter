// ring_queue.h: Lab 15. A first-in, first-out queue in a fixed array that wraps around.
#ifndef RING_QUEUE_H
#define RING_QUEUE_H

#include <stdexcept>

class RingQueue {
public:
    // Room for `capacity` values; capacity < 1 is std::invalid_argument.
    explicit RingQueue(int capacity);
    ~RingQueue();
    RingQueue(const RingQueue&) = delete;
    RingQueue& operator=(const RingQueue&) = delete;

    bool push(int x);       // add at the back; false (and nothing changes) if full
    int pop();              // remove and return the front; std::underflow_error if empty
    int front() const;      // std::underflow_error if empty
    bool empty() const;
    bool full() const;
    int size() const;

private:
    int* data_;
    int capacity_;
    int head_ = 0;          // index of the front
    int count_ = 0;         // how many are stored; the back is at (head_ + count_) % capacity_
};

#endif
