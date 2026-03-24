/*
Implement the function setbits(x, p, n, y) that sets n bits in x starting at position p with the rightmost n bits of y.
*/

#include <stdio.h>

unsigned setbits(unsigned x, int p, int n, unsigned y)
{
    unsigned mask = (1 << n) - 1;

    y = y & mask;             // get rightmost n bits of y
    y = y << (p - n + 1);     // shift to position p

    mask = mask << (p - n + 1);
    x = x & ~mask;            // clear those bits in x

    return x | y;             // set bits
}

int main()
{
    unsigned x, y;
    int p, n;

    printf("Enter x y p n: ");
    scanf("%u %u %d %d", &x, &y, &p, &n);

    printf("Result: %u\n", setbits(x,p,n,y));

    return 0;
}