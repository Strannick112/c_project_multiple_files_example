#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "Student.h"
#include "BinTree.h"

//////////////////////////////////////////////////////

const char* const names[] = {
    "Nastya", "Ira", "Nika", "Vika", "Volodya", "Tanos"
};

const char* const surnames[] = {
    "Ivanov", "Sokolov", "Korableva", "Gagarina", "Ipatova"
};

const char* const groups[] = {
    "ISP-202", "ISP-203", "ISP-204", "ISP-205",
};


int main() {

    struct BinTree* tree = BinTree(NULL);

    int count = 10;
    void* args[2];
    args[0] = tree;
    while (count--) {
        args[1] = Student(
                names[rand() % 6], rand() % 7 + 18, surnames[rand() % 5],
                rand() % 4 + 2, rand() % 4 + 2, rand() % 4 + 2,
                groups[rand() % 4], rand() % 2
            );
        tree->put(args);
    }

    tree->print(tree);

    return 0;
}