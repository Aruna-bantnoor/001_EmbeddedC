/*
6. Structure Pointers and Memory Access
Goal
Understand the use of pointers to structures for efficient memory access and how to use the arrow operator for member access.

Activity
Declare a pointer to a structure and allocate memory using malloc().
Use arrow operator to assign and print structure member values.
Simulate memory-mapped peripheral access using structure pointers.
Illustrate how structure pointers simplify code in register programming.
Tip: Always initialize structure pointers and check for NULL before dereferencing.

*/

#include <stdio.h>
#include <stdlib.h>

struct Device
{
    int id;
    float voltage;
};

int main()
{
    struct Device *dev;

    dev = malloc(sizeof(struct Device));

    if(dev == NULL)
    return 1;

    dev->id = 101;
    dev->voltage = 3.3;

    printf("ID: %d\n", dev->id);
    printf("Voltage: %f\n", dev->voltage);

    free(dev);
    return 0;
}