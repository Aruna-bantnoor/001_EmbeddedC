/*
Union Array
Declare an array of unions, each holding an int, a float, or a char.
Write a program to assign values of different types to each element and display them. Observe any issues.
*/

#include <stdio.h>

union Data
{
    int i;
    float f;
    char c;
};

int main()
{
    union Data arr[3];

    arr[0].i = 10;
    arr[1].f = 3.5;
    arr[2].c = 'A';

    printf("Int: %d\n", arr[0].i);
    printf("Float: %f\n", arr[1].f);
    printf("Char: %c\n", arr[2].c);

    return 0;
}