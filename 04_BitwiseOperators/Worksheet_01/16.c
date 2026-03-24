/*
Write a program to determine the size (in bits) of an integer using bit shifts.
*/

#include <stdio.h>

int main()
{
    unsigned int x = 1;
    int count = 0;

    while(x)
    {
        x = x << 1;
        count++;
    }

    printf("Size of integer: %d bits\n", count);

    return 0;
}