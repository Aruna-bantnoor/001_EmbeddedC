/*
Program: Find first occurrence of a word in a given string
         Input: "this is a test string", word: "test"
         Output: Found at position 11
*/

#include <stdio.h>

int findFirstOccurrenceOfWord(char *str, char *word)
{
    int i, j;
    for(i = 0; str[i] != '\0'; i++)
    {
        j = 0;
        while(word[j] != '\0' && str[i + j] == word[j])
        {
            j++;
        }
        if(word[j] == '\0')
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf(" %[^\n]", str);

    char word[20];
    printf("Enter word: ");
    scanf(" %[^\n]", word);

    int res = findFirstOccurrenceOfWord(str, word);
    if(res != -1)
    {
        printf("Found at Position %d\n", res);
    }
    else
    {
        printf("Not found\n");
    }
    return 0;
}