/*
Display the lines of a file in reverse order (from last to first).
Input: File name: lines.txt
Output: Shows lines from bottom to top
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char filename[50];
    char lines[100][200];
    int count = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while(fgets(lines[count], sizeof(lines[count]), fp) != NULL)
    {
        count++;
    }

    fclose(fp);

    printf("\nLines in reverse order:\n");

    for(int i = count - 1; i >= 0; i--)
    {
        printf("%s", lines[i]);
    }

    return 0;
}