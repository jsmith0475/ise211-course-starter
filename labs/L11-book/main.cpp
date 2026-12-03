// main.cpp: Lab 11. Builds a few books and tries to break them. You don't change this file.
#include <iostream>
#include <stdexcept>
#include "book.h"

int main() {
    Book kr("The C Programming Language", "Kernighan and Ritchie", 45.0, 1978);
    std::cout << kr.toString() << "\n";
    kr.applyDiscount(20);
    std::cout << "after 20% off: " << kr.toString() << "\n";

    try {
        kr.setPrice(-5);
    } catch (const std::invalid_argument& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
    std::cout << "still: " << kr.toString() << "\n";

    try {
        Book bad("", "Nobody", 10, 2000);
        std::cout << "this line should never print\n";
    } catch (const std::invalid_argument& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
    return 0;
}
