/*
Find the longest substring common to two given strings.
Input: "abcdxyz", "xyzabcd"
Output: "abcd"
*/

#include <stdio.h>
#include <string.h>

void longestCommonSubstring(char *str1, char *str2)
{
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int max = 0, pos = 0;
    int i, j, k = 0;

    for(i = 0; i < len1; i++)
    {
        for(j = 0; j < len2; j++)
        {
            k = 0;
            while(str1[i + k] == str2[j + k] && str1[i + k] != '\0' && str2[j + k] != '\0')
            {
                k++;
            }
            if(k > max)
            {
                max = k;
                pos = i;
            }
        }
    }
    printf("Output: ");
    for(i = pos; i < pos + max; i++)
    {
        printf("%c", str1[i]);
    }
}
int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    longestCommonSubstring(str1, str2);

    return 0;
}