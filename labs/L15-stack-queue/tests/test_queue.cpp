// test_queue.cpp: given tests for Lab 15's RingQueue.
#include "jtest.h"
#include "ring_queue.h"

int main() {
    RingQueue q(3);
    CHECK(q.push(410));
    CHECK(q.push(405));
    CHECK(q.push(399));
    CHECK(q.full());
    CHECK(!q.push(402));
    CHECK_EQ(q.pop(), 410);
    CHECK_EQ(q.front(), 405);
    CHECK_EQ(q.size(), 2);
    return JTEST_REPORT();
}
