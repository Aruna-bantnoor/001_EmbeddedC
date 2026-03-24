/*
Get nth bit of a number
Question: Write a C program to get the value of the nth bit of a number.
Sample data: Input number: 10 (binary 1010), bit position: 2
Expected output: Bit 2 of 10 is 1
*/

#include <stdio.h>

int main() 
{
    int num, n, bit;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    bit = (num >> n) & 1;

    printf("Bit %d of %d is %d\n", n, num, bit);

    return 0;
}