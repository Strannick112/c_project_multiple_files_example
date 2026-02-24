//
// Created by User on 17.02.2026.
//

#include "BinTree.h"
#include "Node.h"
#include "Student.h"
#include <stdlib.h>

void* put_bin_tree(void* args);
void* print_bin_tree(void* tree);

void* create_bin_tree(void* args) {
    BinTree* tree = malloc(sizeof(BinTree));
    tree->root = NULL;

    tree->put = put_bin_tree;
    tree->print = print_bin_tree;

    return tree;
}

void* put_bin_tree(void* args) {
    void** _args = args;                    // Преобразование к массиву указателей
    BinTree* tree = _args[0];
    Student* data = _args[1];
    if (tree->root != NULL)
        tree->root->put(tree->root, data);
    else
        tree->root = Node(data);
    return nullptr;
}

void* print_bin_tree(void* tree) {
    ((BinTree*)tree)->root->print(((BinTree*)tree)->root);
    return NULL; // return nullptr;
}