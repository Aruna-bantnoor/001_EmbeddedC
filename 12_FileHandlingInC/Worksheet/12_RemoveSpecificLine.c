/*
Remove a specific line (by line number) from a file.
Input: File name: lines.txt
Line to remove: 2
Output: File now contains all lines except line 2.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp, *temp;
    char filename[50], line[200];
    int lineNum, current = 1;

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter line number to remove: ");
    scanf("%d", &lineNum);

    fp = fopen(filename, "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while(fgets(line, sizeof(line), fp) != NULL)
    {
        if(current != lineNum)
        {
            fputs(line, temp);
        }
        current++;
    }

    fclose(fp);
    fclose(temp);

    remove(filename);
    rename("temp.txt", filename);

    printf("Line %d removed successfully.\n", lineNum);

    return 0;
}