/*
Pointer and Function
Goal: Use pointers to pass variables or arrays to functions so that the function can modify the original data.

Activity:

Write a function that takes pointers as parameters to swap two integer variables.
Log Session a function that modifies the elements of an array via a pointer.
Pass a pointer to a function to update the contents of a structure or a dynamically allocated memory block.
*/

#include <stdio.h>

void changeValue(int *num) 
{
    *num = 50;
}

int main() 
{
    int x = 10;

    changeValue(&x);

    printf("Value after function = %d\n", x);

    return 0;
}