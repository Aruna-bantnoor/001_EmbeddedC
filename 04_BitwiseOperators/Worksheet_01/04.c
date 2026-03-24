/*
Write a program to check bit status in an integer:
Check if LSB is set (1) or not (0)
Check if MSB is set (1) or not (0)
Check if the nth bit is set (1) or not (0) (user input)
*/

#include <stdio.h>

int main()
{
    int num, n;
    int bits = sizeof(int) * 8;   // number of bits in int

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Check LSB
    if (num & 1)
        printf("LSB is set (1)\n");
    else
        printf("LSB is not set (0)\n");

    // Check MSB
    if (num & (1 << (bits - 1)))
        printf("MSB is set (1)\n");
    else
        printf("MSB is not set (0)\n");

    // Check nth bit
    printf("Enter bit position to check: ");
    scanf("%d", &n);

    if (num & (1 << n))
        printf("Bit %d is set (1)\n", n);
    else
        printf("Bit %d is not set (0)\n", n);

    return 0;
}