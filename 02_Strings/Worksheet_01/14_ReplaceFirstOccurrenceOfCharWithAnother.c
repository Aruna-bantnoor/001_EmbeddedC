/*
Program: Replace first occurrence of a character with another in a string
         Input: "google", replace 'o' with 'a'
         Output: "gagole"
*/

#include <stdio.h>

void replaceFirstOccurrenceOfCharWithOther(char *str, char oldChar, char newChar)
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == oldChar)
        {
            str[i] = newChar;
            break;
        }
    }
}

int main()
{
    char str[100];
    char oldChar, newChar;

    printf("Enter the String: ");
    scanf(" %[^\n]", str);

    printf("Replace character: ");
    scanf(" %c", &oldChar);

    printf("With character: ");
    scanf(" %c", &newChar);

    replaceFirstOccurrenceOfCharWithOther(str, oldChar, newChar);

    printf("Result: %s\n", str);

    return 0;
}