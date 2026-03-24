/*
Set nth bit of a number
 
Question: Write a C program to set (make 1) the nth bit of a number.
Sample data: Input number: 10 (binary 1010), bit position: 1
Expected output: Number after setting bit 1: 10 (binary 1010) — no change
Input number: 8 (binary 1000), bit position: 0
Expected output: Number after setting bit 0: 9 (binary 1001)
*/

#include <stdio.h>

int main()
{
    int num, n, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    result = num | (1 << n);

    printf("Number after setting bit %d: %d\n", n, result);

    return 0;
}