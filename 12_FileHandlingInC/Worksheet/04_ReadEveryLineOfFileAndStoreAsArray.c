/*
Read every line from a file and store those lines in an array.
Input: File name: lines.txt
Output: Line one, Line two, Line three (as array elements)
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char filename[50];
    char lines[100][100];   // array to store lines
    int i = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while(fgets(lines[i], sizeof(lines[i]), fp) != NULL)
    {
        i++;
    }

    fclose(fp);

    printf("Lines stored in array:\n");

    for(int j = 0; j < i; j++)
    {
        printf("%s", lines[j]);
    }

    return 0;
}