//
// Created by User on 17.02.2026.
//

#include "Node.h"
#include "Base.h"
#include "Student.h"
#include <stdlib.h>

void put_node(Node* node, void* data);
void print_node(Node* node);

Node* create_node(void* data) {
     Node* node = malloc(sizeof(Node));

    // node->data = malloc(sizeof(int));
    node->data = data;

    node->left = NULL;
    node->right = NULL;

    node->put = put_node;
    node->print = print_node;

    return node;
}

void put_node(Node* node, void* data) {
    if ( ((Base*)(data))->compare(node->data, data))
        if (node->left == NULL)
            node->left = Node(data);
        else
            put_node(node->left, data);
        else
            if (node->right == NULL)
                node->right = Node(data);
            else
                put_node(node->right, data);
}

void print_node( Node* node) {
    if (node == NULL) {
        return;
    }
    print_node(node->left);
    // printf("%d ", *node->data);
    ((Student*)node->data)->print(node->data);
    print_node(node->right);
}
