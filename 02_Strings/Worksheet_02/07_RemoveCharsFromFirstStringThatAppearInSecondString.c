/*
Remove from the first string all characters that appear in the second string.
Input: str1 = "hello world", str2 = "low"
Output: "he rd"
*/

#include <stdio.h>

void removeCharsFromFirstStringThatAppearInSecond(char *str1, char *str2)
{
    int i, j, k = 0, flag;
    char res[100];
    for(i = 0; str1[i] != '\0'; i++)
    {
        flag = 0;
        for(j = 0; str2[j] != '\0'; j++)
        {
            if(str1[i] == str2[j])
            {
                flag = 1;
                break;
            }
        }
        if(!flag)
        {
            res[k++] = str1[i];
        }
    }
    res[k] = '\0';
    printf("str1 = %s\n", res);
}

int main()
{
    char str1[100], str2[100];
    printf("Enter string1: ");
    scanf("%[^\n]", str1);

    printf("Enter string2: ");
    scanf(" %[^\n]", str2);

    removeCharsFromFirstStringThatAppearInSecond(str1, str2);

    return 0;
}