//
// Created by User on 17.02.2026.
//

#ifndef UNTITLED17_BINTREE_H
#define UNTITLED17_BINTREE_H

#include "Node.h"

typedef struct BinTree {
    struct Node* root;

    void* (*put)(void* args);
    void* (*print)(void* tree);
} BinTree;

void* create_bin_tree(void* args);

#define BinTree(args) create_bin_tree(args)

#endif //UNTITLED17_BINTREE_H
