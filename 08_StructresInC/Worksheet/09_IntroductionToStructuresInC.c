/*
9. Introduction to Structures in C
Goal
Grasp the basic concept of structures in C, including their need, syntax, and difference from arrays and unions.

Activity
Define a simple structure with multiple data types.
Compare it with an array and a union with similar members.
Initialize the structure in different ways and print values.
Analyze why structures are preferred in peripheral register grouping.
Tip: Structures allow logically grouping different data types under one name.
*/

#include <stdio.h>

struct Student
{
    int id;
    char grade;
    float marks;
};

int main()
{
    struct Student s = {1, 'A', 92.5};

    printf("ID: %d\n", s.id);
    printf("Grade: %c\n", s.grade);
    printf("Marks: %f\n", s.marks);

    return 0;
}