/*
Write macros to set, clear, and toggle the nth bit using bitwise operators.
*/

#include <stdio.h>

// Macros
#define SET_BIT(num, n)     (num | (1 << n))
#define CLEAR_BIT(num, n)   (num & ~(1 << n))
#define TOGGLE_BIT(num, n)  (num ^ (1 << n))

int main()
{
    int num, n;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    printf("Set bit %d: %d\n", n, SET_BIT(num, n));
    printf("Clear bit %d: %d\n", n, CLEAR_BIT(num, n));
    printf("Toggle bit %d: %d\n", n, TOGGLE_BIT(num, n));

    return 0;
}