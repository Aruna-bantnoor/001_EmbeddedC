/*
Question: Count negative elements
Question description: Write a C program to count total number of negative elements in an array.
Sample data:
Input: -1 3 -4 5 0 -7
Expected output:
Total negative elements: 3
*/

#include <stdio.h>

int CountNegativeElements(int *arr, int size)
{
    int count = 0;
    for(int i = 0; i < size; i++)
    {
        if(arr[i] < 0)
        {
            count++;
        }
    }
    return count;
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

    int res = CountNegativeElements(arr, size);
    printf("Total Negative Elements: %d\n", res);
    return 0;
}