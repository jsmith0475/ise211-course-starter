// test_stacks.cpp: given tests for Lab 16's stacks. The same checks run on both.
#include "jtest.h"
#include "stacks.h"

static void check_stack(IntStack& s) {
    CHECK(s.empty());
    s.push(1);
    s.push(2);
    s.push(3);
    CHECK_EQ(s.size(), 3);
    CHECK_EQ(s.top(), 3);
    CHECK_EQ(s.pop(), 3);
    CHECK_EQ(s.pop(), 2);
    CHECK_EQ(s.size(), 1);
}

int main() {
    ArrayStack a;
    check_stack(a);
    LinkedStack l;
    check_stack(l);

    ArrayStack s1;
    CHECK(balanced("(a[i] + b{2})", s1));
    LinkedStack s2;
    CHECK(!balanced("(]", s2));
    return JTEST_REPORT();
}
