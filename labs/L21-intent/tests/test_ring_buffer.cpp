// test_ring_buffer.cpp: Lab 21. YOUR tests. Two examples are here to show the style.
// Add enough tests that a wrong implementation can't pass them all: the grader
// runs these tests against several implementations with one bug each.
#include "jtest.h"
#include "ring_buffer.h"

int main() {
    RingBuffer b(3);
    b.add(1);
    b.add(2);
    CHECK_EQ(b.size(), 2);
    CHECK_NEAR(b.latest(), 2, 1e-9);

    // TODO: your tests

    return JTEST_REPORT();
}
