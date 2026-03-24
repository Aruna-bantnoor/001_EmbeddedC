/*
Unions in Structures
Log Session a structure Student with a union inside it that can hold either an int roll_number or a char id[10].
Add a member char type to indicate which member is active.
Write functions to initialize and display the data for both types of students.
*/

#include <stdio.h>
#include <string.h>

struct Student
{
    char type;
    union
    {
        int roll_number;
        char id[10];
    }data;
};

void display(struct Student s)
{
    if(s.type == 'R')
    {
        printf()
    }
}