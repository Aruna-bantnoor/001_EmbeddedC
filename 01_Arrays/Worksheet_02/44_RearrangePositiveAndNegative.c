/*
Rearrange positive and negative numbers
http://192.168.2.101/link/225#bkmrk-question-description-18
 
Question description:
Write a C program to rearrange an array so that positive and negative numbers are placed alternatively.
Sample data:
Input: 1 2 3 -4 -1 4
Expected output:
Rearranged array: -4 1 -1 2 3 4
*/

#include <stdio.h>

void rearrangePositiveAndNegative(int *arr, int size)
{
    int pos[size], neg[size];
    int p = 0, ng = 0;
    for(int i = 0; i < size; i++)
    {
        if(arr[i] >= 0)
        {
            pos[p++] = arr[i];
        }
        else
        {
            neg[ng++] = arr[i];
        }
    }
    int i = 0, j = 0;
    while(i < p && j < ng)
    {
        printf("%d ", pos[i++]);
        printf("%d ", neg[ng++]);
    }
    while(i < p)
    {
        printf("%d ", pos[i++]);
    }
    while(j < ng)
    {
        printf("%d ", neg[j++]);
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

    rearrangePositiveAndNegative(arr, size);
    return 0;
}