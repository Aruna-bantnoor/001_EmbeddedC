/*
Question: Frequency of each element
Question description: Write a C program to count the frequency of each element in an array.
Sample data:
Input: 1 2 2 3 3 3
Expected output:
1 occurs 1 time
2 occurs 2 times
3 occurs 3 times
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
        printf("%d occurs %d times\n", arr[i], count);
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
