/*
Print all characters that occur more than once in a string.
Input: "programming"
Output: r g m
*/

#include <stdio.h>

void printRepetitiveChars(char *str)
{
    int i, j, flag, count = 0;
    for(i = 0; str[i] != '\0'; i++)
    {
        flag = 0;
        count = 0;
        for(j = 0; j < i; j++)
        {
            if(str[i] == str[j])
            {
                flag = 1;
                break;
            }
        }
        if(flag)
        continue;
        for(j = 0; str[j] != '\0'; j++)
        {
            if(str[i] == str[j])
            {
                count++;
            }
        }
        if(count > 1)
        {
            printf("%c ", str[i]);
        }
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    printRepetitiveChars(str);
    return 0;
}