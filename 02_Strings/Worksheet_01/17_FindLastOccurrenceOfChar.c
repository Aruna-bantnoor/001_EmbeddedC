/*
Program: Find last occurrence of a character in a string
        Input: "ababcabc", find 'b'
        Output: Position: 6
*/

#include <stdio.h>

int findLastOccurrenceOfChar(char *str, char ch)
{
    int lastIndex = -1;
    int i;
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            lastIndex = i;
        }
    }
    return lastIndex;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    char ch;
    printf("Enter char to find: ");
    scanf(" %c", &ch);

    int pos = findLastOccurrenceOfChar(str, ch);
    printf("Position: %d\n", pos);

    return 0;
}