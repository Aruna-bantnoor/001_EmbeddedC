/*
Exercise 3: Zero-Initialize an Integer Array
Goal: Understand how calloc initializes memory.

Activity:

Ask the user for the number of elements.
Allocate memory using calloc.
Print the initial values (before user input).
Assign values, then display them.
Free the memory after use.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)calloc(n, sizeof(int));
    
    printf("Initial values:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        arr[i] = i + 1;
    }

    printf("\nAfter assignment:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}
