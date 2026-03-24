/*
18. Program: Trim both leading and trailing white space characters from given string
        Input: " Hello World "

        Output: "Hello World"
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void trimWhitespace(char *str) 
{
    int start = 0;
    int end = strlen(str) - 1;

    while (isspace((unsigned char)str[start]) && start <= end) 
    {
        start++;
    }

    while (isspace((unsigned char)str[end]) && end >= start) 
    {
        end--;
    }

    int i = 0;
    while (start <= end) 
    {
        str[i++] = str[start++];
    }
    str[i] = '\0';
}

int main() 
{
    char str[1000];

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str, "\n")] = 0;

    trimWhitespace(str);

    printf("Trimmed string: '%s'\n", str);

    return 0;
}