/*
Count leading zeros in a binary number 
Question: Write a C program to count the number of leading zeros in the binary representation of a number (assuming 32-bit integer).
Sample data: Input: 16 (binary 00000000000000000000000000010000)
Expected output: Number of leading zeros: 27
*/

#include <stdio.h>

int main()
{
    int num, i, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 31; i >= 0; i--)
    {
        if((num >> i) & 1)
            break;
        count++;
    }

    printf("Number of leading zeros: %d\n", count);

    return 0;
}