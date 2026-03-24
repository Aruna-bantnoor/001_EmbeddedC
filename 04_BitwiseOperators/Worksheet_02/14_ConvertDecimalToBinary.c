/*
Convert decimal to binary using bitwise operator
Question: Write a C program to convert a decimal number to binary representation using bitwise operators.
Sample data: Input: 13
Expected output: Binary representation: 1101
*/

#include <stdio.h>

int main()
{
    int num, i;
    
    printf("Enter a decimal number: ");
    scanf("%d", &num);

    printf("Binary representation: ");

    for(i = sizeof(int)*8 - 1; i >= 0; i--)
    {
        printf("%d", (num >> i) & 1);
    }

    return 0;
}