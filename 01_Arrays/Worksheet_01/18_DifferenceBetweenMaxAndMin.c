/*
Question: Difference between max and min
Question description: Write a C program to find the difference between largest and smallest elements in an array.
Sample data:
Input: 5 1 9 3 6
Expected output:
Difference: 8
*/

#include <stdio.h>

void DifferenceBetweenMaxMin(int *arr, int size, int *min, int *max)
{
    *max = arr[0];
    *min = arr[0];
    for(int i = 0; i < size; i++)
    {
        if(arr[i] > *max)
        *max = arr[i];
        
        if(arr[i] < *min)
        *min = arr[i];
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

    int min, max;
    DifferenceBetweenMaxMin(arr, size, &min, &max);

    printf("Difference: %d\n", max - min);
    return 0;
}