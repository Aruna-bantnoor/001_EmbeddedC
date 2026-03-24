/*
1.Question: Print elements of an array
  Question description: Write a C program to read n elements into an array and display them.
  Sample data:
  Enter the number of elements: 5
  Enter the elements: 10 20 30 40 50
  Expected output:
  Elements in array are: 10 20 30 40 50
*/

#include <stdio.h>

void PrintArrayElements(int *arr, int size)
{
    for(int i = 0; i < size; i++)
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

    printf("Elements in array are: ");
    PrintArrayElements(arr, size);
    return 0;
}