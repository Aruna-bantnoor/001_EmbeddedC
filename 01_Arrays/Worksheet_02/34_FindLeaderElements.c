/*
Find leader elements in array
http://192.168.2.101/link/225#bkmrk-question-description-8
 
Question description:
Write a C program to find all leader elements in the array (elements greater than all elements to their right).
Sample data:
Input: 16 17 4 3 5 2
Expected output:
Leader elements: 17 5 2
*/
#include <stdio.h>

void findLeaderElements(int *arr, int size)
{
    int i, j, flag;
    printf("Leader elements: ");
    for(i = 0; i < size; i++)
    {
        flag = 0;
        for(j = i + 1; j < size; j++)
        {
            if(arr[i] <= arr[j])
            {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
        {
            printf("%d ", arr[i]);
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

    findLeaderElements(arr, size);

    return 0;
}