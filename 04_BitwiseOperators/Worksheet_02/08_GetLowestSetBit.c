/*
Get lowest set bit of a number 
Question: Write a C program to find the position of the lowest set bit in a number.
Sample data: Input: 18 (binary 10010)
Expected output: Lowest set bit of 18 is at position 1 (zero-based)
*/

#include <stdio.h>

int main()
{
    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 0; i < 32; i++)
    {
        if((num >> i) & 1)
        {
            printf("Lowest set bit of %d is at position %d\n", num, i);
            break;
        }
    }

    return 0;
}