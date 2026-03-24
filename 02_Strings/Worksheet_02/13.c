/*
Given a list of strings and a word, print the strings containing all characters of that word.
Input: Word = "act", List = ["cat", "tac", "act", "dog"]
Output: "cat", "tac", "act"
*/

#include <stdio.h>
#include <string.h>

int containsAllChar(char *str, char *word)
{
    for(int i = 0; word[i] != '\0'; i++)
    {
        if(strchr(str, word[i]) == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char word[50];
    char list[10][20];
    int n;

    printf("Enter the word: ");
    scanf("%s", word);

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%s", list[i]);
    }

    for(int i = 0; i < n; i++)
    {
        if(containsAllChar(list[i], word))
        {
            printf("%s", list[i]);
        }
        printf(" ");
    }
    return 0;
}