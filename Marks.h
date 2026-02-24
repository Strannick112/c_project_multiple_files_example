//
// Created by User on 17.02.2026.
//

#ifndef UNTITLED17_MARKS_H
#define UNTITLED17_MARKS_H

typedef struct Marks {
    int math, geography, phisycs;

    void (*print)(struct Marks* marks);
} Marks;

Marks* create_marks(int math, int geography, int phisycs);

#define Marks(math, geography, phisys) create_marks(math, geography, phisys)

#endif //UNTITLED17_MARKS_H

