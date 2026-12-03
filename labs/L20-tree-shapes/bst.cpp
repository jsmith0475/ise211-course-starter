// bst.cpp: the Lab 19 reference tree, given for Lab 20.
#include <algorithm>
#include <stdexcept>
#include "bst.h"

Bst::~Bst() { destroy(root_); }

void Bst::destroy(Node* n) {
    if (n == nullptr) return;
    destroy(n->left);
    destroy(n->right);
    delete n;
}

bool Bst::insert(int key) {
    Node** link = &root_;                 // the pointer that will point at the new node
    while (*link != nullptr) {
        if (key == (*link)->key) return false;
        link = key < (*link)->key ? &(*link)->left : &(*link)->right;
    }
    *link = new Node{key, nullptr, nullptr};
    count_++;
    return true;
}

bool Bst::contains(int key) const {
    last_compares_ = 0;
    const Node* n = root_;
    while (n != nullptr) {
        last_compares_++;
        if (key == n->key) return true;
        n = key < n->key ? n->left : n->right;
    }
    return false;
}

int Bst::size() const { return count_; }

int Bst::height() const { return height(root_); }

int Bst::height(const Node* n) {
    if (n == nullptr) return 0;
    return 1 + std::max(height(n->left), height(n->right));
}

int Bst::min() const {
    if (root_ == nullptr) throw std::out_of_range("min of an empty tree");
    const Node* n = root_;
    while (n->left != nullptr) n = n->left;
    return n->key;
}

std::vector<int> Bst::inorder() const {
    std::vector<int> out;
    inorder(root_, out);
    return out;
}

void Bst::inorder(const Node* n, std::vector<int>& out) {
    if (n == nullptr) return;
    inorder(n->left, out);
    out.push_back(n->key);
    inorder(n->right, out);
}

int Bst::lastCompares() const { return last_compares_; }
