/*
Write a program to convert a Little Endian integer to its Big Endian equivalent.
*/

#include <stdio.h>

int main()
{
    unsigned int num, result;

    printf("Enter an integer: ");
    scanf("%u", &num);

    result = ((num >> 24) & 0x000000FF) |
             ((num >> 8)  & 0x0000FF00) |
             ((num << 8)  & 0x00FF0000) |
             ((num << 24) & 0xFF000000);

    printf("Big Endian equivalent: %u\n", result);

    return 0;
}