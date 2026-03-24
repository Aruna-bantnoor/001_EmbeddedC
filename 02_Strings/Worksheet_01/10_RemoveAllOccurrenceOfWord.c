/*
Program: Remove all occurrence of a word in given string
          Input: "hello world hello universe", remove: "hello" 
          Output: "world universe"
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void removeWord(char *str, const char *word) 
{
    int wordLen = strlen(word);
    char *pos;

    char result[1000] = "";

    char tempStr[1000];
    strcpy(tempStr, str);

    char *token = strtok(tempStr, " ");
    while (token != NULL) {
        if (strcmp(token, word) != 0) 
        {
            strcat(result, token);
            strcat(result, " ");
        }
        token = strtok(NULL, " ");
    }

    if (strlen(result) > 0 && result[strlen(result) - 1] == ' ') {
        result[strlen(result) - 1] = '\0';
    }

    strcpy(str, result);
}

int main() 
{
    char str[1000], word[100];

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str, "\n")] = 0;

    printf("Enter the word to remove: ");
    scanf("%s", word);

    removeWord(str, word);

    printf("Result: %s\n", str);

    return 0;
}