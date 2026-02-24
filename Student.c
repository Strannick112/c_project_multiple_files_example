//
// Created by User on 17.02.2026.
//

#include "Student.h"
#include <stdlib.h>


void print_student(Student* student);
bool compare_student(int* first, char* second);

Student* create_student(
    char name[10], int age, char surname[12],
    int math, int geography, int phisycs,
    char group[15], bool gender
) {
    Student* student = malloc(sizeof(Student));
    strcpy(student->name, name);
    student->age = age;
    strcpy(student->surname, surname);
    student->marks = Marks(math, geography, phisycs);
    strcpy(student->group, group);
    student->gender = gender;

    student->print = print_student;
    student->base.compare = compare_student;

    return student;
}

void print_student(Student* student) {
    printf("group: %s, ", (*student).group);
    printf("name: %s, ", student->name);
    printf("surname: %s, ", student->surname);
    printf("age %d\n", student->age);
    printf("gender %s\n", student->gender ? "male" : "female");
    student->marks->print(student->marks);
    printf("\n");
}

bool compare_student(int* first, char* second) {
    return ((Student*)(first))->age > ((Student*)(second))->age;
}
