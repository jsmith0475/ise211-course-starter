// ring_buffer.h: Lab 21. A sensor node's memory of its most recent readings.
//
// The names and types below are fixed (the grader calls them). Everything else
// in this file is yours to write: above each member, a promise precise enough
// that someone who has never seen this lab could build it, and you could tell
// from your tests whether they did.
//
// TODO: a paragraph here describing the whole class and its invariant.
#ifndef RING_BUFFER_H
#define RING_BUFFER_H

#include <stdexcept>
#include <vector>

class RingBuffer {
public:
    // TODO: promise
    explicit RingBuffer(int capacity);

    // TODO: promise
    void add(double reading);

    // TODO: promise
    int size() const;

    // TODO: promise
    int capacity() const;

    // TODO: promise
    double latest() const;

    // TODO: promise
    double oldest() const;

    // TODO: promise
    double average() const;

    // TODO: promise
    double average_last(int k) const;

    // TODO: promise
    bool any_above(double limit) const;

private:
    // Whoever implements this chooses the data members.
    std::vector<double> data_;
    int capacity_;
    int start_ = 0;
    int count_ = 0;
};

#endif
