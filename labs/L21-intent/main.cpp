// main.cpp: Lab 21. A small demonstration; not graded.
#include <iostream>
#include "ring_buffer.h"

int main() {
    RingBuffer b(4);
    for (double r : {21.0, 22.5, 24.0, 23.5, 26.0, 27.5}) b.add(r);
    std::cout << "size " << b.size() << ", oldest " << b.oldest() << ", latest " << b.latest()
              << ", average " << b.average() << ", average of last 2 " << b.average_last(2)
              << ", any above 27? " << (b.any_above(27) ? "yes" : "no") << "\n";
    return 0;
}
