/*
Write a C program to count the number of bits set to 1 in an integer. Also compare different methods. Additionally, check if the 20th bit of a 32-bit integer is set.
*/

#include <stdio.h>

int countBits_Method1(unsigned int n)
{
    int count = 0;

    while(n)
    {
        if(n & 1)
            count++;

        n >>= 1;
    }

    return count;
}

int countBits_Method2(unsigned int n)
{
    int count = 0;

    while(n)
    {
        n = n & (n - 1);
        count++;
    }

    return count;
}

void check20thBit(unsigned int n)
{
    if(n & (1 << 19))
        printf("20th bit is SET\n");
    else
        printf("20th bit is NOT SET\n");
}

int main()
{
    unsigned int num;

    printf("Enter a number: ");
    scanf("%u", &num);

    printf("Set bits (Method 1): %d\n", countBits_Method1(num));
    printf("Set bits (Method 2): %d\n", countBits_Method2(num));

    check20thBit(num);

    return 0;
}