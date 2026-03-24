/*
Find equilibrium index
http://192.168.2.101/link/225#bkmrk-question-description-9
 
Question description:
Write a C program to find the index where the sum of elements to the left is equal to the sum to the right.
Sample data:
Input: -7 1 5 2 -4 3 0
Expected output:
Equilibrium index is 3
*/

#include <stdio.h>

void findEquilibriumIndex(int *arr, int size)
{
    printf("Equilibrium index is: ");
    for(int i = 0; i < size; i++)
    {
        int leftsum = 0, rightsum = 0;
        for(int j = 0; j < i; j++)
        {
            leftsum = leftsum + arr[i];
        }
        for(int j = i + 1; j < size; j++)
        {
            rightsum = rightsum + arr[i];
        }

        if(leftsum == rightsum)
        {
            printf("%d ", i);
            return;
        }
    }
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

    findEquilibriumIndex(arr, size);

    return 0;
}