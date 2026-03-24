/*
39. Find product of all elements
Question description:
Write a C program to find the product of all elements in the array.
Sample data:
Input: 1 2 3 4
Expected output:
Product: 24
*/

#include <stdio.h>

int findProduct(int *arr, int size)
{
    int product = 1;
    for(int i = 0; i < size; i++)
    {
        product = product * arr[i];
    }
    return product;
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

    int res = findProduct(arr, size);
    printf("Product = %d\n", res);

    return 0;
}