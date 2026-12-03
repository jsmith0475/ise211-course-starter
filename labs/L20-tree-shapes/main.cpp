// main.cpp: Lab 20. Heights and average search cost for three input orders.
#include <cstdio>
#include "shapes.h"

int main() {
    std::printf("%7s | %8s %8s %8s | %10s %10s %10s\n", "n", "h sorted", "h random", "h best",
                "cmp sorted", "cmp random", "cmp best");
    for (int n : {15, 127, 1023, 4095}) {
        std::vector<int> sorted = sorted_keys(n);
        std::vector<int> random = shuffled_keys(n, 211);
        std::vector<int> best;
        balanced_order(1, n, best);
        std::printf("%7d | %8d %8d %8d | %10.1f %10.1f %10.1f\n", n, height_after(sorted), height_after(random),
                    height_after(best), average_compares(sorted), average_compares(random), average_compares(best));
    }
    return 0;
}
