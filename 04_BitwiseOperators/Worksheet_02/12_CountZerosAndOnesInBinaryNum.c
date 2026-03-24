/*
Count total zeros and ones in a binary number
Question: Write a C program to count the total number of zeros and ones in the binary representation of a number.
Sample data: Input: 15 (binary 00001111)
Expected output: Number of ones: 4, Number of zeros: 4 (assuming 8-bit)
*/

#include <stdio.h>

int main()
{
    int num, ones = 0, zeros = 0, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 0; i < 8; i++)
    {
        if((num >> i) & 1)
            ones++;
        else
            zeros++;
    }

    printf("Number of ones: %d\n", ones);
    printf("Number of zeros: %d\n", zeros);

    return 0;
}