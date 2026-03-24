/*
36. Find second smallest element
Question description:
Write a C program to find the second smallest element in the array.
Sample data:
Input: 12 13 1 10 34 1
Expected output:
Second smallest element is 10
*/

#include <stdio.h>

int secondSmallest(int *arr, int size)
{
    int small, sec_small;
    small = sec_small = arr[0];

    for(int i = 0; i < size; i++)
    {
        if(arr[i] < small)
        {
            sec_small = small;
            small = arr[i];
        }
        else if(arr[i] < sec_small && arr[i] != small)
        {
            sec_small = arr[i];
        }
    }
    return sec_small;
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

    int res = secondSmallest(arr, size);
    printf("Second Smallest = %d\n", res);

    return 0;
}