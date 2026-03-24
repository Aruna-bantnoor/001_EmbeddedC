/*
30. Count pairs with given sum
Question description:
Write a C program to find number of pairs in the array whose sum is equal to a given value.
Sample data:
Input array: 1 5 7 -1 5 Sum = 6
Expected output:
Number of pairs: 3
*/

int countPairs(int *arr, int size, int sum)
{
    int count = 0;
    for(int i = 0; i < size; i++)
    {
        for(int j = i + 1; j < size; j++)
        {
            if(arr[i] + arr[j] == sum)
            {
                count++;
            }
        }
    }
    return count;
}

#include <stdio.h>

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

    printf("Enter sum: ");
    scanf("%d", &sum);

    int res = countPairs(arr, size, sum);
    printf("Pairs = %d\n", res);
    return 0;
}