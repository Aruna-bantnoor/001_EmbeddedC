/*
Exercise 19: Dynamic Array of Pointers to Integers
Goal: Work with array of pointers using malloc.

Activity:
 
Ask user for count.
Allocate array of int* pointers.
Use malloc to assign an integer for each pointer.
Assign and print values.
Free all integers and the array.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int count;
    printf("Enter the count: ");
    scanf("%d", &count);

    int **ptr = (int **)malloc(count * sizeof(int *));

    for(int i = 0; i < count; i++)
    {
        ptr[i] = malloc(sizeof(int));
        *ptr[i] = i+1;
    }

    printf("Array elements are: ");
    for(int i = 0; i < count; i++)
    {
        printf("%d ", *ptr[i]);
    }

    for(int i = 0; i < count; i++)
    {
        free(ptr[i]);
    }
    return 0;
}