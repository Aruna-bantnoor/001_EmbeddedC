/*
Clear nth bit of a number
Question: Write a C program to clear (make 0) the nth bit of a number.
Sample data: Input number: 10 (binary 1010), bit position: 3
Expected output: Number after clearing bit 3: 2 (binary 0010)
*/

#include <stdio.h>

int main()
{
    int num, n, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    result = num & ~(1 << n);

    printf("Number after setting bit %d: %d\n", n, result);

    return 0;
}