/*
47. Find maximum sum of k consecutive elements

Question description:
Write a C program to find maximum sum of k consecutive elements in an array.
Sample data:
Input: 2 3 4 1 5 6 7 k = 3
Expected output:
Maximum sum of 3 consecutive elements: 18
*/

#include <stdio.h>

int maxSumKConsecutive(int arr[], int n, int k) 
{
    if (k > n) return -1; 

    int max_sum = 0;

    for (int i = 0; i < k; i++) 
    {
        max_sum += arr[i];
    }

    int current_sum = max_sum;

    for (int i = k; i < n; i++) 
    {
        current_sum = current_sum - arr[i - k] + arr[i];
        if (current_sum > max_sum) 
        {
            max_sum = current_sum;
        }
    }

    return max_sum;
}

int main() {
    int arr[100];
    int n = 0;
    int k;

    printf("Enter array elements separated by spaces (end with newline): ");
    while (scanf("%d", &arr[n]) == 1) 
    {
        n++;
        if (getchar() == '\n')
            break;
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    int result = maxSumKConsecutive(arr, n, k);
    if (result != -1) 
    {
        printf("Maximum sum of %d consecutive elements: %d\n", k, result);
    } 
    else 
    {
        printf("Invalid input: k is larger than array size.\n");
    }

    return 0;
}