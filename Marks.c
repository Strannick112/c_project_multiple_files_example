//
// Created by User on 17.02.2026.
//

#include "Marks.h"

#include <stdlib.h>
#include <stdio.h>

void print_marks(Marks* marks);

Marks* create_marks(int math, int geography, int phisycs) {
    Marks* marks = malloc(sizeof(Marks));

    marks->math = math;
    marks->geography = geography;
    marks->phisycs = phisycs;

    marks->print = print_marks;

    return marks;
}

void print_marks(Marks* marks) {
    printf(
        "math: %d, geography: %d, phisics: %d\n",
        marks->math, marks->geography, marks->phisycs
    );
}
