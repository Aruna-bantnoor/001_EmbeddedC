/*
Count both the number of words and the number of characters in a file.
Input: File name: info.txt (content: This is a test file.)
Output: Words: 5
Characters: 21
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char filename[50];
    char ch;
    int words = 0, chars = 0, inWord = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        chars++;

        if(isspace(ch))
        {
            inWord = 0;
        }
        else if(inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }

    fclose(fp);

    printf("Words: %d\n", words);
    printf("Characters: %d\n", chars);

    return 0;
}