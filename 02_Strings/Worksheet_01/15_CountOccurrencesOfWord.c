/*
 Program: Count occurrences of a word in a given string
         Input: "hi hello hi hey hi", word: "hi"
         Output: 3
*/

#include <stdio.h>
#include <string.h>

int countWordOccurrences(const char *str, const char *word) 
{
    int count = 0;
    int wordLen = strlen(word);

    char tempStr[1000];
    strcpy(tempStr, str);

    char *token = strtok(tempStr, " ");
    while (token != NULL) 
    {
        if (strcmp(token, word) == 0) 
        {
            count++;
        }
        token = strtok(NULL, " ");
    }
    return count;
}

int main() 
{
    char str[1000], word[100];

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str, "\n")] = 0;

    printf("Enter the word to count: ");
    scanf("%s", word);

    int occurrences = countWordOccurrences(str, word);
    printf("The word '%s' occurs %d times.\n", word, occurrences);

    return 0;
}