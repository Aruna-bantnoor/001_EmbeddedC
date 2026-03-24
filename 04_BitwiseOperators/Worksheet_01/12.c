/*
Given two integers A and B, write a program to count the number of bits that need to be flipped to convert A into B.
*/
#include <stdio.h>

int countSetBits(int n) 
{
    int count = 0;
    while (n) {
        count += n & 1; 
        n >>= 1;       
    }
    return count;
}

int main() 
{
    int A, B;
    printf("Enter two integers A and B: ");
    scanf("%d %d", &A, &B);

    int xorResult = A ^ B;
    int flips = countSetBits(xorResult);

    printf("Number of bits to flip to convert %d into %d: %d\n", A, B, flips);

    return 0;
}