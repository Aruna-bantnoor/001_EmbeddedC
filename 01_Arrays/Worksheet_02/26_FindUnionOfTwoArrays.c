/*
26. Find the union of two arrays
Question description:
Write a C program to find the union of two arrays (all unique elements from both arrays).
Sample data:
Array 1: 1 2 3 4 Array 2: 3 4 5 6
Expected output:
Union: 1 2 3 4 5 6
*/

#include <stdio.h>

void unionOfTwoArrays(int *arr1, int size1, int *arr2, int size2)
{
    int i, j, found;
    printf("Union: ");
    for(i = 0; i < size1; i++)
    {
        printf("%d ", arr1[i]);
    }

    for(i = 0; i < size2; i++)
    {
        found = 0;
        for(j = 0; j < size1; j++)
        {
            if(arr2[i] == arr1[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%d ", arr2[i]);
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

    unionOfTwoArrays(arr1, size1, arr2, size2);

    return 0;
}