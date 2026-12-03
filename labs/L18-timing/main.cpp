// main.cpp: Lab 18. Times each method at five sizes and prints a table.
// Built with -O2 and no sanitizers (see the Makefile) so the times mean something.
#include <cstdio>
#include "timing.h"

int main() {
    std::printf("%8s %14s %14s %14s %14s\n", "n", "vector[i] ms", "list.at(i) ms", "list walk ms", "vec front ms");
    for (int n = 2000; n <= 32000; n *= 2) {
        std::vector<int> v;
        IntList list;
        for (int i = 0; i < n; i++) { v.push_back(i % 97); list.push_back(i % 97); }
        volatile long long sink = 0;   // keeps the compiler from skipping the work
        double a = time_ms([&] { sink = sink + sum_vector_by_index(v); });
        double b = time_ms([&] { sink = sink + sum_list_by_index(list); });
        double c = time_ms([&] { sink = sink + sum_list_by_walk(list); });
        double d = time_ms([&] { sink = sink + static_cast<long long>(fill_vector_at_front(n).size()); });
        std::printf("%8d %14.3f %14.3f %14.3f %14.3f\n", n, a, b, c, d);
    }
    return 0;
}
