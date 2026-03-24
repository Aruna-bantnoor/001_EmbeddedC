/*
Replace every use of a chosen word in a file with a different word.
Input: File name: info.txt
Word to replace: file
Replacement: document
Output: Content after: This is a test document.
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fp, *temp;
    char filename[50];
    char oldWord[50], newWord[50];
    char line[200];

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter word to replace: ");
    scanf("%s", oldWord);

    printf("Enter replacement word: ");
    scanf("%s", newWord);

    fp = fopen(filename, "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while(fgets(line, sizeof(line), fp))
    {
        char *pos;

        while((pos = strstr(line, oldWord)) != NULL)
        {
            char buffer[200];

            int index = pos - line;
            line[index] = '\0';

            strcpy(buffer, line);
            strcat(buffer, newWord);
            strcat(buffer, pos + strlen(oldWord));

            strcpy(line, buffer);
        }

        fputs(line, temp);
    }

    fclose(fp);
    fclose(temp);

    remove(filename);
    rename("temp.txt", filename);

    printf("Word replacement completed.\n");

    return 0;
}