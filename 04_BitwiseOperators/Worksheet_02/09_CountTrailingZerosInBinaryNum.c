/*
Count trailing zeros in a binary number
Question: Write a C program to count the number of trailing zeros in the binary representation of a number.
Sample data: Input: 40 (binary 101000)
Expected output: Number of trailing zeros: 3
*/
#include <stdio.h>

int main()
{
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while((num & 1) == 0)
    {
        count++;
        num = num >> 1;
    }

    printf("Number of trailing zeros: %d\n", count);

    return 0;
}