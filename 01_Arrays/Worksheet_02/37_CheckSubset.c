/*
Check if array is subset of another
http://192.168.2.101/link/225#bkmrk-question-description-11
 
Question description:
Write a C program to check if one array is a subset of another array.
Sample data:
Array 1: 1 2 3 4 5 Array 2: 2 4 5
Expected output:
Array2 is a subset of Array1
*/

#include <stdio.h>

void checkSubset(int *arr1, int size1, int *arr2, int size2)
{
    int i, j, found;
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
    }
    if(!found)
    printf("Array2 is not subset of Array1\n");
    else
    printf("Array2 is subset of Array1\n");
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

    checkSubset(arr1, size1, arr2, size2);

    return 0;
}