/*
27. Find the intersection of two arrays
Question description:
Write a C program to find the intersection of two arrays (common elements).
Sample data:
Array 1: 1 2 3 4 Array 2: 3 4 5 6
Expected output:
Intersection: 3 4
*/

#include <stdio.h>

void intersection(int *arr1, int size1, int *arr2, int size2)
{
    printf("Intersection: ");
    for(int i = 0; i < size1; i++)
    {
        for(int j = 0; j < size2; j++)
        {
            if(arr1[i] == arr2[j])
            {
                printf("%d ", arr1[i]);
                break;
            }
        }
    }
}

int main()
{
    int size1, size2, i;
    printf("Enter the number of elements: ");
    scanf("%d %d", &size1, &size2);

    int arr1[size1], arr2[size2];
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

    intersection(arr1, size1, arr2, size2);

    return 0;
}