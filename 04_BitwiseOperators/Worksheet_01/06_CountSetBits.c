/*
Write a C program to count the number of set bits in an unsigned integer.
*/

#include <stdio.h>

int main()
{
    int num, i, count = 0;
    printf("Enter the number: ");
    scanf("%d", &num);

    for(i = 31; i >= 0; i--)
    {
        if(num & (1 << i))
        count++;
    }
    printf("Number of set bits = %d\n", count);
    return 0;
}