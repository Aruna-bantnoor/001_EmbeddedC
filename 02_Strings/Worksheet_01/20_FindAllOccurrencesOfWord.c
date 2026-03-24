/*
20. Program: Find all occurrences of a word in given string
        Input: "the sky is the limit in the sky", search "the"

       Output: Found at positions: 0, 15, 30
*/

#include <stdio.h>
#include <string.h>

void findAllOccurrences(const char *str, const char *word) 
{
    int lenStr = strlen(str);
    int lenWord = strlen(word);
    int position = 0;

    printf("Found at positions: ");
    int found = 0;

    for (int i = 0; i <= lenStr - lenWord; i++) 
    {
        if (strncmp(&str[i], word, lenWord) == 0) 
        {
            printf("%d", i);
            found = 1;
            if (i + lenWord < lenStr) 
            {
                printf(", ");
            }
        }
    }

    if (!found) 
    {
        printf("No occurrences found.");
    }
    printf("\n");
}

int main() 
{
    char str[1000], word[100];

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("Enter the word to search: ");
    scanf("%s", word);

    findAllOccurrences(str, word);

    return 0;
}