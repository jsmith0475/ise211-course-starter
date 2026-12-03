// test_shapes.cpp: given tests for Lab 20.
#include <algorithm>
#include "jtest.h"
#include "shapes.h"

int main() {
    std::vector<int> s = sorted_keys(5);
    CHECK(s == std::vector<int>({1, 2, 3, 4, 5}));
    std::vector<int> b;
    balanced_order(1, 7, b);
    CHECK(b == std::vector<int>({4, 2, 1, 3, 6, 5, 7}));
    CHECK_EQ(height_after(sorted_keys(15)), 15);
    CHECK_EQ(height_after(b), 3);
    CHECK_NEAR(average_compares(sorted_keys(4)), 2.5, 1e-9);   // (1 + 2 + 3 + 4) / 4
    std::vector<int> r = shuffled_keys(10, 1);
    std::sort(r.begin(), r.end());
    CHECK(r == sorted_keys(10));                               // a shuffle keeps every key
    return JTEST_REPORT();
}
