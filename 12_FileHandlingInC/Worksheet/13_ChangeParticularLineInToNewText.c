/*
Change a particular line in a file to some new text.
Input: File name: lines.txt
Line number: 3
New text: This line has been changed!
Output: File now contains new text at line 3.

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp, *temp;
    char filename[50];
    char line[200];
    char newText[200];
    int lineNum, current = 1;

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter line number to change: ");
    scanf("%d", &lineNum);

    getchar();  // clear newline

    printf("Enter new text: ");
    fgets(newText, sizeof(newText), stdin);

    fp = fopen(filename, "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while(fgets(line, sizeof(line), fp) != NULL)
    {
        if(current == lineNum)
        {
            fputs(newText, temp);   // write new text
        }
        else
        {
            fputs(line, temp);      // write original line
        }

        current++;
    }

    fclose(fp);
    fclose(temp);

    remove(filename);
    rename("temp.txt", filename);

    printf("Line %d updated successfully.\n", lineNum);

    return 0;
}