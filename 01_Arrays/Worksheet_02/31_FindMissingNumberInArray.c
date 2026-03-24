/*
31. Find missing number in array
Question description:
Write a C program to find the missing number in an array of size n containing numbers from 1 to n+1.
Sample data:
Input: 1 2 4 5 6
Expected output:
Missing number is: 3
*/

#include <stdio.h>

void findMissingNumber(int *arr, int size)
{
    int total_sum = 0, arr_sum = 0;
    for(int i = 1; i <= size + 1; i++)
    {
        total_sum = total_sum + i;
    }
    for(int i = 0; i < size; i++)
    {
        arr_sum = arr_sum + arr[i];
    }
    printf("Missing number is: %d\n", total_sum - arr_sum);
}

int main()
{
    int size, i, sum;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elements: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    findMissingNumber(arr, size);

    return 0;
}

