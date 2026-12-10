// bst.cpp: Lab 17. Ideas: growth of cost and modeling.
// insert and contains walk down from the root; the recursive helpers below
// handle the functions that must visit every node.
#include <stdexcept>
#include "bst.h"

Bst::~Bst() { destroy(root_); }

void Bst::destroy(Node* n) {
    (void)n;  // TODO: destroy both subtrees, then n
}

bool Bst::insert(int key) {
    (void)key;
    return false;  // TODO: walk down to the empty spot where key belongs
}

bool Bst::contains(int key) const {
    (void)key;
    last_compares_ = 0;
    return false;  // TODO: count each key you compare with
}

int Bst::size() const { return count_; }

int Bst::height() const { return height(root_); }

int Bst::height(const Node* n) {
    (void)n;
    return 0;  // TODO
}

int Bst::min() const {
    return 0;  // TODO
}

std::vector<int> Bst::inorder() const {
    std::vector<int> out;
    inorder(root_, out);
    return out;
}

void Bst::inorder(const Node* n, std::vector<int>& out) {
    (void)n;
    (void)out;  // TODO: left subtree, this key, right subtree
}

int Bst::lastCompares() const { return last_compares_; }
