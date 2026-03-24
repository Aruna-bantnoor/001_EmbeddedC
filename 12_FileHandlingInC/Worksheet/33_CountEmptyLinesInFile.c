/*
Count how many empty (blank) lines are in a file.
Input: File: data.txt
Output: Blank lines: 1
*/

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[200];
    int blank = 0;
    char filename[200];

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    while(fgets(line, sizeof(line), fp))
    {
        if(strcmp(line, "\n") == 0)
            blank++;
    }

    fclose(fp);

    printf("Blank lines: %d\n", blank);

    return 0;
}