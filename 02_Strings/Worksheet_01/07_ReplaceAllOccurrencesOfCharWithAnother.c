/*
Program: Replace all occurrences of a character with another in a string
         Input: "banana", replace 'a' with 'o'
         Output: "bonono"
*/

#include <stdio.h>

void replaceAllOccurrenceOfCharWithOther(char *str, char oldChar, char newChar)
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == oldChar)
        {
            str[i] = newChar;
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

    replaceAllOccurrenceOfCharWithOther(str, oldChar, newChar);

    printf("Result: %s\n", str);

    return 0;
}