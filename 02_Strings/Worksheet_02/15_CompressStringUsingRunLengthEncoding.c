/*
Compress a string using run-length encoding by replacing repeated characters with the character and count.
Input: "aaabbcc"
Output: "a3b2c2"
*/

#include <stdio.h>
#include <string.h>

void compressString(char *str)
{
    int len = strlen(str);
    int i, count = 0;
    for(i = 0; i < len; i++)
    {
        count = 1;
        while(i < len - 1 && str[i] == str[i + 1])
        {
            count++;
            i++;
        }
        printf("%c%d", str[i], count);
        count = 1;
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    compressString(str);
    return 0;
}