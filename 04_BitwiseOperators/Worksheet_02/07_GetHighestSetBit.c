/*
Get highest set bit of a number 
Question: Write a C program to find the position of the highest set bit in a number.
Sample data: Input: 18 (binary 10010)
Expected output: Highest set bit of 18 is at position 4 (zero-based)
*/

#include <stdio.h>

int main()
{
    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 31; i >= 0; i--)
    {
        if((num >> i) & 1)
        {
            printf("Highest set bit of %d is at position %d\n", num, i);
            break;
        }
    }

    return 0;
}