/*
Find the missing two numbers in an array
 
Question description:
Write a C program to find two missing numbers from an array containing numbers from 1 to n+2.
Sample data:
Input: 1 2 4 6
Expected output:
Missing numbers: 3 5
*/

#include <stdio.h>

void findTwoMissingNumbers(int *arr, int size)
{
    int i, j, found;
    printf("Missing Numbers: ");
    for(i = 1; i <= size + 2; i++)
    {
        found = 0;
        for(j = 0; j < size; j++)
        {
            if(arr[j] == i)
            {
                found = 1;
                break;
            }
        }
        if(found == 0)
        {
            printf("%d ", i);
        }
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

    findTwoMissingNumbers(arr, size);
    return 0;
}
