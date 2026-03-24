/*
Write a program to reverse all bits in an integer.
*/

#include <stdio.h>

int main()
{
    unsigned int num, rev = 0;
    int i, bits = sizeof(num) * 8;

    printf("Enter an integer: ");
    scanf("%u", &num);

    for(i = 0; i < bits; i++)
    {
        rev = rev << 1;        // make space for next bit
        rev = rev | (num & 1); // copy LSB of num
        num = num >> 1;        // shift num right
    }

    printf("Reversed bit value = %u\n", rev);

    return 0;
}