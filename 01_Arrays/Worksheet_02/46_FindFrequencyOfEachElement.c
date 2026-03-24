/*
46. Find the frequency of each element
Question description:
Write a C program to find the frequency of each element in the array.
Sample data:
Input: 10 20 10 30 20 20 10 10
Expected output:
10: 4 20: 3 30: 1
*/

#include <stdio.h>

void frequencyOfEachElement(int *arr, int size)
{
    int i, j, count;
    int visited[size];
    for(i = 0; i < size; i++)
    {
        visited[i] = 0;
    }

    for(i = 0; i < size; i++)
    {
        if(visited[i] == 1)
        continue;

        count = 0;
        for(j = 0; j < size; j++)
        {
            if(arr[i] == arr[j])
            {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d: %d ", arr[i], count);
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

    frequencyOfEachElement(arr, size);
    return 0;
}
