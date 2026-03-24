/*
Structure Inside a Union
Define a union that contains a structure (for example, struct { int x, y; }) and an int.
Write a program to set and access the structure members through the union.
*/

#include <stdio.h>

union Example
{
    struct
    {
        int x;
        int y;
    } point;

    int value;
};

int main()
{
    union Example e;

    e.point.x = 10;
    e.point.y = 20;

    printf("Point: (%d,%d)\n", e.point.x, e.point.y);

    e.value = 100;

    printf("Value: %d\n", e.value);

    return 0;
}