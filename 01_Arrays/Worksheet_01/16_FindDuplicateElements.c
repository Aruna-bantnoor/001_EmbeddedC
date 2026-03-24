/*
Question: Find duplicate elements
Question description: Write a C program to find all duplicate elements in an array.
Sample data:
Input: 1 2 3 2 4 1
Expected output:
Duplicate elements: 1 2
*/

#include <stdio.h>

void findDuplicateElements(int *arr, int size)
{
    int i, j, found, count = 0;
    for(i = 0; i < size; i++)
    {
        found = 0;
        count = 0;
        for(j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                found = 1;
                break;
            }
        }
        if(found)
        {
            continue;
        }
        for(j = 0; j < size; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }
        if(count > 1)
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

    printf("Duplicate Elements: ");
    findDuplicateElements(arr, size);

    return 0;
}