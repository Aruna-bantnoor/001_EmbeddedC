/*
Program: Find first occurrence of a character in a given string
       Input: "elephant", find 'e'
       Output: Position: 0
*/

#include <stdio.h>

int findFirstOccurrenceOfChar(char *str, char ch)
{
    int i = 0;
    while(str[i] != '\0')
    {
        if(str[i] == ch)
        {
            return i;
        }
        i++;
    }
    return -1;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    char ch;
    printf("Enter char to find: ");
    scanf(" %c", &ch);

    int pos = findFirstOccurrenceOfChar(str, ch);
    printf("Position: %d\n", pos);

    return 0;
}