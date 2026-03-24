/*
28. Find the difference of two arrays
Question description:
Write a C program to find the difference of two arrays (elements present in first array but not in second).
Sample data:
Array 1: 1 2 3 4 Array 2: 3 4 5 6
Expected output:
Difference (Array1 - Array2): 1 2
*/

#include <stdio.h>

void difference(int *arr1, int size1, int *arr2, int size2)
{
    int i, j, found;
    printf("Difference (Array1 - Array2): ");
    for(i = 0; i < size1; i++)
    {
        found = 0;
        for(j = 0; j < size2; j++)
        {
            if(arr1[i] == arr2[j])
            {
                found = 1;
            }
        }
        if(found == 0)
        {
            printf("%d ", arr1[i]);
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

    difference(arr1, size1, arr2, size2);

    return 0;
}