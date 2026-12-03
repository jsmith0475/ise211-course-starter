// ring_buffer.cpp: Lab 21. In this lab, AI may write this file for you, from your
// header and tests only, with every prompt and response recorded in AI-LOG.md.
// You may also write it yourself. Either way, you must be able to explain every line.
#include "ring_buffer.h"

RingBuffer::RingBuffer(int capacity) : capacity_(capacity) {}
void RingBuffer::add(double reading) { (void)reading; }
int RingBuffer::size() const { return 0; }
int RingBuffer::capacity() const { return capacity_; }
double RingBuffer::latest() const { return 0; }
double RingBuffer::oldest() const { return 0; }
double RingBuffer::average() const { return 0; }
double RingBuffer::average_last(int k) const { (void)k; return 0; }
bool RingBuffer::any_above(double limit) const { (void)limit; return false; }
