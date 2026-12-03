// main.cpp: Lab 12. Copies a shelf, changes the copy, and shows the original is untouched.
#include <iostream>
#include "shelf.h"

int main() {
    {
        Shelf mine(3);
        mine.add(Book("The C Programming Language", "Kernighan and Ritchie", 45.0, 1978));
        mine.add(Book("Modern C", "Gustedt", 0.0, 2019));
        Shelf yours = mine;                       // copy constructor
        yours.add(Book("A Tour of C++", "Stroustrup", 39.99, 2022));
        std::cout << "mine has " << mine.size() << ", worth $" << mine.totalValue() << "\n";
        std::cout << "yours has " << yours.size() << ", worth $" << yours.totalValue() << "\n";
        std::cout << "books alive: " << Shelf::liveBooks() << "\n";
    }
    std::cout << "after both shelves are gone: " << Shelf::liveBooks() << "\n";
    return 0;
}
