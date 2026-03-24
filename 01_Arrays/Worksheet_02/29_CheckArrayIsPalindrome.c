/*
29. Check if array is palindrome
Question description:
Write a C program to check whether an array is palindrome (reads the same forward and backward).
Sample data:
Input: 1 2 3 2 1
Expected output:
The array is a palindrome.
*/

#include <stdio.h>

int is_Palindrome(int *arr, int size)
{
    for(int i = 0; i < size / 2; i++)
    {
        if(arr[i] != arr[size - 1 - i])
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int size, i, res;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elements: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    res = is_Palindrome(arr, size);
    if(res)
    printf("Array is Palindrome\n");

    return 0;
}