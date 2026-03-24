/*
Array and Pointer Arithmetic
Goal: Traverse and manipulate arrays by using pointers and pointer arithmetic instead of array indexing.

Activity:

Log Session an array of integers.
Use a pointer to iterate through the array elements by incrementing the pointer.
Perform operations like summing the elements or modifying them using only the pointer (no array indices).
Implement a function that receives a pointer and size to reverse the array elements in place.
*/

#include <stdio.h>

/* Function to reverse array using pointer */
void reverse(int *p, int size)
{
    int *start = p;
    int *end = p + size - 1;
    int temp;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);
    int *p = arr;
    int sum = 0;

    printf("Array elements using pointer:\n");

    /* Traverse array using pointer */
    for(int i = 0; i < size; i++)
    {
        printf("%d ", *p);
        sum = sum + *p;
        p++;
    }

    printf("\nSum of elements = %d\n", sum);

    /* Reset pointer */
    p = arr;

    /* Modify elements using pointer */
    for(int i = 0; i < size; i++)
    {
        *p = *p + 5;
        p++;
    }

    printf("\nArray after modification:\n");

    p = arr;
    for(int i = 0; i < size; i++)
    {
        printf("%d ", *p);
        p++;
    }

    /* Reverse array using function */
    reverse(arr, size);

    printf("\n\nArray after reversing:\n");

    p = arr;
    for(int i = 0; i < size; i++)
    {
        printf("%d ", *p);
        p++;
    }

    return 0;
}