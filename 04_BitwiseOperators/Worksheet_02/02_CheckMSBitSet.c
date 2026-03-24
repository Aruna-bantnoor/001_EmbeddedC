/*
2. Check Most Significant Bit (MSB) of a number is set or not
Question: Write a C program to check if the Most Significant Bit (MSB) of a number is set (1) or not.
Sample data: Input: 128 (binary 10000000 for 8-bit number)
Expected output: MSB of 128 is set (1)
*/

#include <stdio.h>

int main()
{
    int num;
    int bits = sizeof(int) * 8;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num & (1 << (bits - 1)))
        printf("MSB of %d is set (1)\n", num);
    else
        printf("MSB of %d is not set (0)\n", num);

    return 0;
}