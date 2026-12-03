// bst.h: Lab 19. A binary search tree of int keys (sensor ids, say).
//
// Invariant: for every node, every key in its left subtree is smaller and every
// key in its right subtree is larger. No duplicates.
// Ownership: the tree owns every node; copying is switched off.
#ifndef BST_H
#define BST_H

#include <vector>

class Bst {
public:
    Bst() = default;
    ~Bst();
    Bst(const Bst&) = delete;
    Bst& operator=(const Bst&) = delete;

    bool insert(int key);              // false (and no change) if key is already there
    bool contains(int key) const;      // also records how many keys it compared with
    int size() const;
    int height() const;                // empty: 0; one node: 1; else 1 + the taller subtree
    int min() const;                   // std::out_of_range if empty
    std::vector<int> inorder() const;  // every key, smallest first
    int lastCompares() const;          // keys compared by the most recent contains()

private:
    struct Node {
        int key;
        Node* left;
        Node* right;
    };
    Node* root_ = nullptr;
    int count_ = 0;
    mutable int last_compares_ = 0;    // `mutable`: contains() is const but may update this

    static void destroy(Node* n);
    static int height(const Node* n);
    static void inorder(const Node* n, std::vector<int>& out);
};

#endif
