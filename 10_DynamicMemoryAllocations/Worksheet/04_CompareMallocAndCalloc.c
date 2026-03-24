/*
Exercise 4: Compare malloc and calloc
Goal: Learn the key difference between malloc and calloc.

Activity:

Allocate two arrays using malloc and calloc with the same size.
Print the default values in both arrays.
Use a loop for printing to understand initialization differences.
Free both arrays.

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 5;

    int *a = malloc(n * sizeof(int));
    int *b = calloc(n, sizeof(int));

    printf("Malloc values:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nCalloc values:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", b[i]);
    }

    free(a);
    free(b);

    return 0;
}