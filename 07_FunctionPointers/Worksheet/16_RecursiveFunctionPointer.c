/*
Recursive Function Pointer
Implement a recursive function (such as factorial or fibonacci) using a function pointer variable instead of directly calling the function by name.
Show that the recursion works correctly using only the pointer.
*/

#include <stdio.h>

int factorial(int n);
int (*factPtr)(int) = factorial;

int factorial(int n)
{
    if(n <= 1) 
    return 1;
    return n*  factPtr(n - 1);
}

int main()
{
    printf("%d",factPtr(5));
}