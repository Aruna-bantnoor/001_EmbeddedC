/*
Capitalize the first letter of each word in a file.
Input: File name: info.txt (content: hello world!)
Output: Hello World!
*/

#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

int main()
{
    FILE *fp, *temp;
    char filename[50];
    char ch;
    int newWord = 1;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(newWord && isalpha(ch))
        {
            ch = toupper(ch);
            newWord = 0;
        }

        if(ch == ' ' || ch == '\n' || ch == '\t')
        {
            newWord = 1;
        }

        fputc(ch, temp);
    }

    fclose(fp);
    fclose(temp);

    remove(filename);
    rename("temp.txt", filename);

    printf("First letter of each word capitalized.\n");

    return 0;
}