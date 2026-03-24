/*
Exercise 12: Track Frequency of Elements
Goal: Use calloc for zero-initialized counting.

Activity:
 
Allocate an integer array of size 100 using calloc.
Accept n numbers between 0 and 99.
Increment the value at each index to count frequency.
Display the frequencies.
Free the memory.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr = (int *)calloc(110, sizeof(int));

    int n, x;
    printf("Enter n numbers: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        arr[x]++;
    }

    for(int i = 0; i < 100; i++)
    {
        if(arr[i] > 0)
        {
            printf("%d -> %d\n", i, arr[i]);
        }
    }
    return 0;
}