/*
Question: Count duplicate elements
Question description: Write a C program to count how many duplicate values are in the array.
Sample data:
Input: 1 2 3 1 4 2
Expected output:
Total duplicate elements: 2
*/

#include <stdio.h>

int countDuplicateElements(int *arr, int size)
{
    int i, j, found, count = 0, dup_count = 0;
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
            dup_count++;
        }
    }
    return dup_count;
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

    int res = countDuplicateElements(arr, size);
    printf("Total duplicate elements: %d\n", res);

    return 0;
}