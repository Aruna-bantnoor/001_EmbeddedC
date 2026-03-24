/*
Find the length of the longest substring with no repeating characters.
Input: "abcabcbb"
Output: 3
*/

#include <stdio.h>
#include <string.h>

int findLengthOfLongestSubstringWithNoRepeatingChars(char *str)
{
    int n = strlen(str);
    int i, j, maxLen = 0;
    for(i = 0; i < n; i++)
    {
        int visited[256] = {0};
        int len = 0;
        for(j = i; j < n; j++)
        {
            if(visited[str[j]] == 1)
            {
                break;
            }
            visited[str[j]] = 1;
            len++;
            if(len > maxLen)
            maxLen = len;
        }
    }
    return maxLen;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    int res = findLengthOfLongestSubstringWithNoRepeatingChars(str);

    printf("Result = %d\n", res);

    return 0;
}