// main.cpp: Lab 17. Builds a tree from sensor ids and looks some up.
#include <iostream>
#include "bst.h"

int main() {
    Bst ids;
    for (int id : {50, 30, 70, 20, 40, 60, 80}) ids.insert(id);
    std::cout << "size " << ids.size() << ", height " << ids.height() << ", min " << ids.min() << "\n";
    std::cout << "in order:";
    for (int k : ids.inorder()) std::cout << " " << k;
    std::cout << "\n";
    for (int q : {60, 65}) {
        bool found = ids.contains(q);
        std::cout << q << (found ? " found" : " not found") << " after " << ids.lastCompares() << " compares\n";
    }
    return 0;
}
