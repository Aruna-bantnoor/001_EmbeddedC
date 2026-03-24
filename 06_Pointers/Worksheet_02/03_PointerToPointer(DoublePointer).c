/*
Pointer to Pointer (Double Pointer)
Goal: Understand how to use double pointers for indirect referencing and dynamic memory management.

Activity:

Declare a double pointer and use it to dynamically allocate memory for a single variable or an array.
Access and modify the allocated memory via the double pointer.
Pass double pointers to functions to dynamically allocate or modify memory inside the function.
*/

#include <stdio.h>

int main() 
{
    int x = 10;
    int *p = &x;
    int **pp = &p;

    printf("Value of x = %d\n", x);
    printf("Using pointer p = %d\n", *p);
    printf("Using double pointer pp = %d\n", **pp);

    return 0;
}