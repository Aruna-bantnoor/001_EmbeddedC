/*
Sort array of 0s, 1s and 2
Question description:
Write a C program to sort an array consisting of only 0s, 1s, and 2s.
Sample data:
Input: 0 1 2 0 1 2 1 0
Expected output:
Sorted array: 0 0 0 1 1 1 2 2
*/

#include <stdio.h>

void sort012(int *arr, int size)
{
    int i, count0 = 0, count1 = 0, count2 = 0;
    for(i = 0; i < size; i++)
    {
        if(arr[i] == 0)
        {
            count0++;
        }
        else if(arr[i] == 1)
        {
            count1++;
        }
        else
        {
            count2++;
        }
    }

    printf("Sorted Array: ");
    for(i = 0; i < count0; i++)
    {
        printf("0 ");
    }
    for(i = 0; i < count1; i++)
    {
        printf("1 ");
    }
    for(i = 0; i < count2; i++)
    {
        printf("2 ");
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

    sort012(arr, size);
    return 0;
}

