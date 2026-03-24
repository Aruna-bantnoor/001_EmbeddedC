/*
Count occurrences of a number 
Question description:
Write a C program to count how many times a specific number appears in an array.
Sample data:
Input array: 1 2 3 2 2 5 Number to count: 2
Expected output:
Number 2 occurs 3 times
*/
#include <stdio.h>
void countOccurrence(int *arr, int size, int num)
{
    int i, count = 0;
    for(i = 0; i < size; i++)
    {
        if(arr[i] == num)
        {
            count++;
        }
    }
    printf("Number %d occurs %d times\n",num, count);
}

int main()
{
    int size, i, num;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elements: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Number to count: ");
    scanf("%d", &num);

    countOccurrence(arr, size, num);

    return 0;
}