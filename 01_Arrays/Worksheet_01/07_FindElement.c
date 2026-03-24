/*
Question: Find for an element
Question description: Write a C program to search for a number in an array and print its index.
Sample data:
Array: 10 20 30 40 50
Find: 30
Expected output:
Element found at index: 2
*/

#include <stdio.h>

void FindElement(int *arr, int size, int key, int *index)
{
    *index = -1;
    for(int i = 0; i < size; i++)
    {
        if(arr[i] == key)
        {
            *index = i;
            break;
        }
    }
}

int main()
{
    int size, i, key;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the array elements: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to find: ");
    scanf("%d", &key);

    int index;
    FindElement(arr, size, key, &index);

    if(index)
    {
        printf("Element found at index: %d\n", index);
    }
    return 0;
}