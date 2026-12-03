// main.cpp: Lab 16. Checks brackets with both stacks, and buffers readings in a queue.
#include <iostream>
#include "stacks.h"
#include "ring_queue.h"

int main() {
    const char* tests[] = {"(a[i] + b{2})", "(]", "((", "f(x[3])"};
    for (const char* t : tests) {
        ArrayStack a;
        LinkedStack l;
        std::cout << t << ": array says " << balanced(t, a) << ", linked says " << balanced(t, l) << "\n";
    }

    RingQueue q(3);
    for (int reading : {410, 405, 399, 402}) {
        if (!q.push(reading)) std::cout << "queue full, dropped " << reading << "\n";
    }
    while (!q.empty()) std::cout << "sending " << q.pop() << "\n";
    return 0;
}
