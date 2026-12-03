// test_bst.cpp: given tests for Lab 19.
#include "jtest.h"
#include "bst.h"

int main() {
    Bst t;
    CHECK_EQ(t.height(), 0);
    for (int k : {50, 30, 70, 20, 40, 60, 80}) CHECK(t.insert(k));
    CHECK(!t.insert(40));
    CHECK_EQ(t.size(), 7);
    CHECK_EQ(t.height(), 3);
    CHECK_EQ(t.min(), 20);
    CHECK(t.contains(60));
    CHECK_EQ(t.lastCompares(), 3);      // 50, 70, 60
    CHECK(!t.contains(65));
    std::vector<int> want = {20, 30, 40, 50, 60, 70, 80};
    CHECK(t.inorder() == want);
    return JTEST_REPORT();
}
