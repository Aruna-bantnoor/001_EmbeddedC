/*
Exercise 5: Reallocate an Array Dynamically
Goal: Use realloc to extend an array as needed.

Activity:

Allocate memory for 2 integers.
Ask the user for values.
Then resize the array to 5 integers using realloc.
Accept more values into the resized array.
Print all values.
Free the memory at the end.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr = malloc(2 * sizeof(int));

    printf
    for(int i = 0; i < 2; i++)
    {
        scanf("%d", &arr[i]);
    }

    arr = realloc(arr, 5 * sizeof(int));

    for(int i = 2; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Values:\n");
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}