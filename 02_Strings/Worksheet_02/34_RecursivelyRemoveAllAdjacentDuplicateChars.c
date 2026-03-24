/*
Recursively remove all adjacent duplicate characters from a string until no duplicates remain.
Input: "azxxzy"
Output: "ay"
*/

#include <stdio.h>
#include <string.h>

void removeDuplicates(char str[])
{
    int i, j;
    int len = strlen(str);

    for(i = 0; i < len - 1; i++)
    {
        if(str[i] == str[i+1])
        {
            // skip all duplicates
            while(str[i] == str[i+1])
                i++;

            // shift remaining characters
            for(j = i + 1; j < len; j++)
                str[j - (i+1)] = str[j];

            str[j - (i+1)] = '\0';

            removeDuplicates(str);  // recursive call
            return;
        }
    }
}

int main()
{
    char str[100];

    printf("Enter string: ");
    scanf("%s", str);

    removeDuplicates(str);

    printf("Output: %s", str);

    return 0;
}