/*
Question: Split array into halves
Question description: Write a C program to split the array into two halves and print them separately.
Sample data:
Input: 1 2 3 4 5 6
Expected output:
First half: 1 2 3
Second half: 4 5 6
*/

#include <stdio.h>

void splitArrayIntoHalves(int *arr, int size)
{
    printf("First half: ");
    for(int i = 0; i < size/2; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Second half: ");
    for(int i = size/2; i < size; i++)
    {
        printf("%d ", arr[i]);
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

    splitArrayIntoHalves(arr, size);

    return 0;
}

