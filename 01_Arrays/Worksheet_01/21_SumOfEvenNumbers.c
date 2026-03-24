/*
Question: Sum of even numbers
Question description: Write a C program to find the sum of all even numbers in an array.
Sample data:
Input: 2 3 4 5 6
Expected output:
Sum of even numbers: 12
*/

#include <stdio.h>

int sumOfEvenNumbers(int *arr, int size)
{
    int sum = 0;
    for(int i = 0; i < size; i++)
    {
        if(arr[i] % 2 == 0)
        {
            sum = sum + arr[i];
        }
    }
    return sum;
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

    int res = sumOfEvenNumbers(arr, size);
    printf("Sum of Even Numbers: %d\n", res);
    return 0;
}