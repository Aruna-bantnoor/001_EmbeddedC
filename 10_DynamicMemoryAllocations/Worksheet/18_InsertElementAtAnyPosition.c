/*
Exercise 18: Insert Element at Any Position
Goal: Modify dynamic array and shift elements.

Activity:
 
Allocate memory for an array.
Accept n values.
Ask user to insert a value at a specific position.
Use realloc to increase size.
Shift elements and insert new value.
Print final array and free memory.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)malloc(sizeof(int));

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int pos, value;
    printf("Enter the pos and value to insert: ");
    scanf("%d %d", &pos, &value);

    arr = realloc(arr, (n+1) * sizeof(int));

    for(int i = n; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;

    printf("Array elements: ");
    for(int i = 0; i < n + 1; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;

}