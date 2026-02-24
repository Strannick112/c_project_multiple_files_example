//
// Created by User on 17.02.2026.
//

#ifndef UNTITLED17_STUDENT_H
#define UNTITLED17_STUDENT_H

#include "Base.h"
#include "Marks.h"

typedef struct Student {
    Base base;
    char name[10];
    int age;
    char surname[12];
    Marks* marks;
    char group[15];
    bool gender;

    void (*print)(struct Student* student);
} Student;

struct Student* create_student(
    char name[10], int age, char surname[12],
    int math, int geography, int phisycs,
    char group[15], bool gender
);

#define Student(name, age, surname, math, geography, phisycs, group, gender) \
    create_student(name, age, surname, math, geography, phisycs, group, gender)

#endif //UNTITLED17_STUDENT_H