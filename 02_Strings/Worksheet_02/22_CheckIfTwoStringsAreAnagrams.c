/*
Check if two strings are anagrams of each other by comparing character counts.
Input: "listen", "silent"
Output: True
*/

#include <stdio.h>
#include <string.h>

int Anagrams(char *str1, char *str2)
{
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    int len = len1 + len2;

    if(len1 != len2)
    {
        return 0;
    }

    int count1[256] = {0};
    int count2[256] = {0};

    for(int i = 0; str1[i] != '\0'; i++)
    {
        count1[str1[i]]++;
        count2[str2[i]]++;
    }

    for(int i = 0; i < 256; i++)
    {
        if(count1[i] != count2[i])
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char str1[100], str2[100];

    printf("Enter string1: ");
    scanf("%[^\n]", str1);

    printf("Enter string2: ");
    scanf(" %[^\n]", str2);

    int res = Anagrams(str1, str2);
    if(res == 1)
    {
        printf("Yes\n");
    }
    else
    {
        printf("No\n");
    }
    return 0;
}