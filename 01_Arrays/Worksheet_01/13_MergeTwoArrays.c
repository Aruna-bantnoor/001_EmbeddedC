/*
Question: Merge two arrays
Question description: Write a C program to merge two arrays into a third array.
Sample data:
Array 1: 1 2 3
Array 2: 4 5 6
Expected output:
Merged array: 1 2 3 4 5 6
*/

#include <stdio.h>

void mergeArrays(int *arr1, int size1, int *arr2, int size2)
{
    int arr[size1 + size2];
    for(int i = 0; i < size1; i++)
    {
        arr[i] = arr1[i];
    }
    for(int i = 0; i < size2; i++)
    {
        arr[i + size1] = arr2[i];
    }
}

int main()
{
    int size1, size2, i;
    printf("Enter the number of elements: ");
    scanf("%d", &size1);

    int arr1[size1], arr2[size2];
    int arr[size1 + size2];
    printf("Enter the array1 elements: ");
    for(i = 0; i < size1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter the array2 elements: ");
    for(i = 0; i < size2; i++)
    {
        scanf("%d", &arr2[i]);
    }

    mergeArrays(arr1, size1, arr2, size2);
    printf("Merged Array: ");
    for(i = 0; i < size1 + size2; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
