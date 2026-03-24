/*
3. Question: Find maximum and minimum element
Question description: Write a C program to find the largest and smallest element in the array.
Sample data:
Input: 8 3 15 6 2
Expected output:
Maximum = 15
Minimum = 2
*/

#include <stdio.h>

void FindMaxMin(int *arr, int size, int *min, int *max)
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
    FindMaxMin(arr, size, &min, &max);

    printf("Maximun = %d\nMinimum = %d\n", max, min);
    return 0;
}