/*
Generic Find Function
Implement a generic function find that takes an integer array, its size, and a function pointer as a condition.
Log Session condition functions (e.g., isEven, isPositive, isPrime).
Use find to identify and print the first element matching the provided condition.
*/

#include <stdio.h>

int isEven(int x)
{
    return x % 2 == 0;
}

int isPositive(int x)
{
    return x > 0;
}

int find(int arr[], int n, int (*cond)(int))
{
    for(int i = 0; i < n; i++)
    if(cond(arr[i]))
    return arr[i];
    return -1;
}

int main()
{
    int arr[5] = {-3, -1, 4, 7, 8};

    printf("First even: %d\n", find(arr, 5, isEven));
    printf("First Positive: %d\n", find(arr, 5, isPositive));

    return 0;
}