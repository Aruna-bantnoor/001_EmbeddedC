/*
Write a program to reverse:
Bits at odd positions
Bits at even positions
*/

#include <stdio.h>

int main()
{
    unsigned int num, odd = 0, even = 0;
    int i, bits = sizeof(num) * 8;

    printf("Enter an integer: ");
    scanf("%u", &num);

    for(i = 0; i < bits; i++)
    {
        if(i % 2 == 0)  // even position
        {
            even <<= 1;
            even = even | (num >> i) & 1;
        }
        else           // odd position
        {
            odd <<= 1;
            odd = odd | (num >> i) & 1;
        }
    }

    printf("Reversed even position bits: %u\n", even);
    printf("Reversed odd position bits: %u\n", odd);

    return 0;
}