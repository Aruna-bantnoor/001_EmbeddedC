/*
5. Question: Copy array elements
Question description: Write a C program to copy all elements from one array to another.
Sample data:
Input: 1 2 3 4 5
Expected output:
Copied array: 1 2 3 4 5
*/

#include <stdio.h>

void CopyArrayElements(int *arr, int size)
{
    int arr2[size];
    for(int i = 0; i < size; i++)
    {
        arr2[i] = arr[i];
    }
}

void PrintArrayElements(int *arr, int size)
{
    CopyArrayElements(arr, size);
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int size, i;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elements: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Copied Array: ");
    PrintArrayElements(arr, size);
    return 0;
}