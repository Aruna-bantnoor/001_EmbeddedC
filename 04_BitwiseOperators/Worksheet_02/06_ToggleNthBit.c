/*
Toggle nth bit of a number 
Question: Write a C program to toggle (flip) the nth bit of a number.
Sample data: Input number: 10 (binary 1010), bit position: 1
Expected output: Number after toggling bit 1: 8 (binary 1000)
*/

#include <stdio.h>

int main()
{
    int num, n, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    result = num ^ (1 << n);

    printf("Number after setting bit %d: %d\n", n, result);

    return 0;
}