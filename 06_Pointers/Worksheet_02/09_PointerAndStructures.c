/*
9. Pointer and Structures
Goal: Use pointers to access and modify structure members efficiently, including passing structures to functions.

Activity:

Define a structure and create a pointer to it.
Use the pointer to read and modify structure members.
Pass structure pointers to functions that update structure data.
Dynamically allocate memory for structures and handle them via pointers.


*/

#include <stdio.h>
#include <stdlib.h>

struct Student 
{
    int id;
    char name[20];
};

int main() 
{

    struct Student *s;

    s = (struct Student*)malloc(sizeof(struct Student));

    s->id = 101;
    strcpy(s->name,"Ravi");

    printf("ID: %d\n",s->id);
    printf("Name: %s\n",s->name);

    free(s);

    return 0;
}