/*
Question: Find second largest element
Question description: Write a C program to find the second largest number in the array.
Sample data:
Input: 10 20 50 40
Expected output:
Second largest: 40
*/

#include <stdio.h>

int secondLargest(int *arr, int size)
{
    int large, sec_large;
    large = sec_large = arr[0];

    for(int i = 0; i < size; i++)
    {
        if(arr[i] > large)
        {
            sec_large = large;
            large = arr[i];
        }
        else if(arr[i] > sec_large && arr[i] != large)
        {
            sec_large = arr[i];
        }
    }
    return sec_large;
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

    int res = secondLargest(arr, size);
    printf("Second Largest = %d\n", res);

    return 0;
}