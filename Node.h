//
// Created by User on 17.02.2026.
//

#ifndef UNTITLED17_NODE_H
#define UNTITLED17_NODE_H

typedef struct Node {
    void* data;

    struct Node* left;
    struct Node* right;

    void (*put)(struct Node* node, void* data);
    void (*print)(struct Node* node);
} Node;

struct Node* create_node(void* data);

#define Node(data) create_node(data)

#endif //UNTITLED17_NODE_H
