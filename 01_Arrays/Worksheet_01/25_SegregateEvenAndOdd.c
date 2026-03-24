/*
Question: Segregate even and odd
Question description: Write a C program to arrange all even numbers first and then all odd numbers.
Sample data:
Input: 1 2 3 4 5 6
Expected output:
Even numbers: 2 4 6
Odd numbers: 1 3 5
*/

#include <stdio.h>

void segregateEvenOdd(int *arr, int size)
{
    int i, even_count = 0, odd_count = 0;
    int even_arr[size], odd_arr[size];

    for(i = 0; i < size; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even_arr[even_count] = arr[i];
            even_count++;
        }
        else
        {
            odd_arr[odd_count] = arr[i];
            odd_count++;
        }
    }

    printf("Even Numbers: ");
    for(i = 0; i < even_count; i++)
    {
        printf("%d ", even_arr[i]);
    }

    printf("\nOdd Numbers: ");
    for(i = 0; i < odd_count; i++)
    {
        printf("%d ", odd_arr[i]);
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

    segregateEvenOdd(arr, size);

    return 0;
}