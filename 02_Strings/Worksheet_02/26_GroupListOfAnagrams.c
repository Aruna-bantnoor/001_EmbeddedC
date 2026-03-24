/*
Group a list of words so that anagrams are together.
Input: ["cat", "tac", "act", "dog"]
Output: ["cat", "tac", "act"], ["dog"]
*/

#include <stdio.h>
#include <string.h>

void sortString(char *str)
{
    int i, j;
    char temp;
    int len = strlen(str);

    for(i = 0; i < len - 1; i++)
    {
        for(j = 0; j < len - i - 1; j++)
        {
            if(str[j] > str[j + 1])
            {
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
}

int main()
{
    char words[10][20];
    char sorted[10][20];

    int i, j, n;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter list of words: ");
    for(i = 0; i < n; i++)
    {
        scanf("%s", words[i]);
    }

    for(i = 0; i < n; i++)
    {
        strcpy(sorted[i], words[i]);
        sortString(sorted[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i; j < n; j++)
        {
            if(strcmp(sorted[i], sorted[j]) == 0)
            {
                printf("%s ", words[j]);
            }
        }
        //printf(" ");
    }
    return 0;
}