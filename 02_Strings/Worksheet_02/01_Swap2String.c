/*
Swap the contents of two strings without using any extra temporary string variables. The strings' values should be exchanged completely.
Input: str1 = "hello", str2 = "world"
Output: str1 = "world", str2 = "hello"
*/

#include <stdio.h>

void swapTwoStrings(char *str1, char *str2)
{
    int i;
    int len1 = 0, len2 = 0;
    // Computing lengths
    while(str1[len1] != '\0')
    {
        len1++;
    }
    while(str2[len2] != '\0')
    {
        len2++;
    }
    // Append str2 to end of str1
    for(i = 0; i <= len2; i++)
    {
        str1[len1 + i] = str2[i];
    }
    // Copy original str1 to str2
    for(i = 0; i < len1; i++)
    {
        str2[i] = str1[i];
    }
    str2[len1] = '\0';
    //Move appended part to beginning
    for(i = 0; i <= len2; i++)
    {
        str1[i] = str1[len1 + i];
    }
}

int main()
{
    char str1[100], str2[100];
    printf("Enter string1: ");
    scanf("%[^\n]", str1);

    printf("Enter string2: ");
    scanf(" %[^\n]", str2);

    swapTwoStrings(str1, str2);

    printf("str1 = %s, str2 = %s\n", str1, str2);
    return 0;
}