/*
12. Pointer and Recursion
Goal: Use pointers within recursive functions to manipulate data structures or strings.

Activity:

Write a recursive function to reverse a string using pointers.
Implement a recursive traversal of a linked list using pointers.
Use recursion to perform operations such as summing elements of an array via pointer traversal.

*/

#include <stdio.h>

int sum(int *arr,int n) 
{

    if(n==0)
        return 0;

    return *(arr+n-1) + sum(arr,n-1);
}

int main() 
{

    int arr[]={1,2,3,4,5};

    printf("Sum = %d",sum(arr,5));

    return 0;
}