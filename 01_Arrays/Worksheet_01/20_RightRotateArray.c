/*
Question: Right rotate array by n
Question description: Write a C program to rotate an array to the right by n positions.
Sample data:
Array: 1 2 3 4 5
Rotate by: 2
Expected output:
Rotated array: 4 5 1 2 3
*/

#include <stdio.h>

void rotateRight(int *arr, int size, int n)
{
    int i, j, temp;
    for(i = 0; i < n; i++)
    {
        temp = arr[size - 1];
        for(j = size - 1; j >= 0; j--)
        {
            arr[j] = arr[j - 1];
        }
        arr[0] = temp;
    }
}

int main()
{
    int size, i, n;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter array elements: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Rotate by: ");
    scanf("%d", &n);

    rotateRight(arr, size, n);

    printf("Rotated Array: ");
    for(i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}