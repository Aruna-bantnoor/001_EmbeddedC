/*
Partition a string into the minimum number of palindromic substrings (Palindrome Partitioning).
Input: "ababbbabbababa"
Output: 3
*/

#include <stdio.h>
#include <string.h>
#include <limits.h>
#include <stdlib.h>

#define MAX_LEN 1000

int isPalindrome(const char *str, int start, int end) {
    while (start < end) 
    {
        if (str[start] != str[end])
            return 0;
        start++;
        end--;
    }
    return 1;
}

int minPalPart(const char *str) 
{
    int n = strlen(str);
    int dp[n]; 

    for (int i = 0; i < n; i++) 
    {
        int min_cut = i; 
        for (int j = 0; j <= i; j++) 
        {
            if (isPalindrome(str, j, i)) 
            {
                if (j == 0)
                    min_cut = 0;
                else if (dp[j - 1] + 1 < min_cut)
                    min_cut = dp[j - 1] + 1;
            }
        }
        dp[i] = min_cut;
    }
    return dp[n - 1] + 1;
}

int main() 
{
    char str[MAX_LEN];
    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; 

    int result = minPalPart(str);
    printf("Minimum number of palindromic substrings: %d\n", result);
    return 0;
}