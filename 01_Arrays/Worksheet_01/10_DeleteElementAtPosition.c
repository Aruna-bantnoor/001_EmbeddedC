/*
Question: Delete element at position
Question description: Write a C program to delete a number at a given position in an array.
Sample data:
Array: 10 20 30 40
Delete at position: 2
Expected output:
Array after deletion: 10 20 40
*/

#include <stdio.h>

int deleteElementAtPosition(int *arr, int size, int pos)
{
    for(int i = pos - 1; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    return size - 1;
}

int main()
{
    int size, i, pos;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elemenets: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Delete at position: ");
    scanf("%d", &pos);

    size = deleteElementAtPosition(arr, size, pos);

    printf("Array after deletion: ");
    for(i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
