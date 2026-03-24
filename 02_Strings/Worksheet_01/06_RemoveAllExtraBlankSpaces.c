/*
6. Program: Remove all extra blank spaces from a given string
         Input: " This is ChatGPT "
         Output: "This is ChatGPT"
*/

#include <stdio.h>

void removeExtraBlankSpaces(char *str)
{
    int i = 0, j = 0;
    while(str[i] == ' ')
    {
        i++;
    }

    int spaceFound = 0;
    while(str[i] != '\0')
    {
        if(str[i] != ' ')
        {
            str[j++] = str[i];
            spaceFound = 0;
        }
        else if(!spaceFound)
        {
            str[j++] = ' ';
            spaceFound = 1;
        }
        i++;
    }
    if(j > 0 && str[j - 1] == ' ')
    j--;
    str[j] = '\0';
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    removeExtraBlankSpaces(str);
    printf("%s\n", str);
    return 0;
}