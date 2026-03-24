/*
Question: Count prime numbers
Question description: Write a C program to count and display all prime numbers in an array.
Sample data:
Input: 2 4 5 6 7 8
Expected output:
Primes: 2 5 7
Count: 3
*/
#include <stdio.h>

int is_Prime(int num)
{
    int i, flag = 0;
    for(i = 2; i <= num/2; i++)
    {
        if(num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int countPrimeNumbers(int *arr, int size)
{
    int count = 0;
    for(int i = 0; i < size; i++)
    {
        if(is_Prime(arr[i])) // is_prime Function Call
        {
            printf("%d ", arr[i]);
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

    printf("Primes: ");
    int res = countPrimeNumbers(arr, size);
    printf("\nCount: %d\n", res);
    return 0;
}