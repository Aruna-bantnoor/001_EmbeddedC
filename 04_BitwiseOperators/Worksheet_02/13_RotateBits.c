/*
Rotate bits of a given number 
Question: Write a C program to rotate bits of a number to the left or right by a given number of positions.
Sample data: Input: number=16 (binary 00010000), rotate left by 2
Expected output: Result after rotation: 64 (binary 01000000)
*/

#include <stdio.h>

int main()
{
    int num, n, result;

    printf("Enter number: ");
    scanf("%d", &num);

    printf("Enter rotation count: ");
    scanf("%d", &n);

    result = (num << n) | (num >> (8 - n));

    printf("Result after rotation: %d\n", result);

    return 0;
}