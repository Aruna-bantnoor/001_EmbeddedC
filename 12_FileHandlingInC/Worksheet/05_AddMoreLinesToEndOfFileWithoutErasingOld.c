/*
Add more lines to the end of a file without erasing its current content.
Input: File name: lines.txt
Number of new lines: 2
New lines: Line four, Line five
Output: File now contains: Line one, Line two, Line three, Line four, Line five
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char filename[50];
    char line[100];
    int n;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "a");   // append mode

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    printf("Enter number of new lines: ");
    scanf("%d", &n);
    getchar();   // clear newline from buffer

    for(int i = 0; i < n; i++)
    {
        printf("Enter line %d: ", i + 1);
        fgets(line, sizeof(line), stdin);
        fputs(line, fp);
    }

    fclose(fp);

    printf("Lines successfully appended to '%s'\n", filename);

    return 0;
}

