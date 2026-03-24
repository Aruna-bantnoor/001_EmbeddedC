/*
Question: Remove duplicate elements
Question description: Write a C program to remove duplicate elements from an array.
Sample data:
Input: 2 3 2 4 3 5
Expected output:
Array after removing duplicates: 2 3 4 5
*/

#include <stdio.h>

void removeDuplicates(int *arr, int size)
{
    int i, j, found;
    for(i = 0; i < size; i++)
    {
        found = 0;
        for(j = i + 1; j < size; j++)
        {
            if(arr[i] == arr[j] && i != j)
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%d ", arr[i]);
        }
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

    printf("Array after emoving Duplicates: ");
    removeDuplicates(arr, size);

    return 0;
}
