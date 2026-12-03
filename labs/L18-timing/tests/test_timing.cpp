// test_timing.cpp: given tests for Lab 18. The sums must agree before the times mean anything.
#include <chrono>
#include "jtest.h"
#include "timing.h"

int main() {
    std::vector<int> v = {3, 1, 4, 1, 5};
    IntList list;
    for (int x : v) list.push_back(x);
    CHECK_EQ(sum_vector_by_index(v), 14LL);
    CHECK_EQ(sum_list_by_index(list), 14LL);
    CHECK_EQ(sum_list_by_walk(list), 14LL);
    std::vector<int> f = fill_vector_at_front(4);
    CHECK_EQ(f.size(), size_t(4));

    // a busy wait of about 20 ms should measure as about 20 ms
    double ms = time_ms([] {
        auto start = std::chrono::steady_clock::now();
        while (std::chrono::steady_clock::now() - start < std::chrono::milliseconds(20)) {}
    });
    CHECK(ms >= 19 && ms < 200);
    return JTEST_REPORT();
}
