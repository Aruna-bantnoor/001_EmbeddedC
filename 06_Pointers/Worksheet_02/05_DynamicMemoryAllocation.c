/*
Dynamic Memory Allocation
Goal: Allocate, reallocate, and free memory dynamically for different data types and structures while avoiding memory leaks.

Activity:

Allocate memory for an array using malloc.
Expand or shrink the allocated memory using realloc.
Initialize the allocated memory using calloc.
Free allocated memory after use.
Handle cases where allocation fails.
*/

#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int *arr;
    int n = 5;

    arr = (int*) malloc(n * sizeof(int));

    if(arr == NULL) 
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for(int i=0;i<n;i++)
        arr[i] = i + 1;

    n = 8;
    arr = realloc(arr, n * sizeof(int));

    for(int i=5;i<n;i++)
        arr[i] = i + 1;

    for(int i=0;i<n;i++)
        printf("%d ", arr[i]);

    free(arr);

    return 0;
}