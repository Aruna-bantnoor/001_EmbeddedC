/*
Count how many lines in a file end with a semicolon.
Input: File: data.txt (lines, some end with ;)
Output: Lines ending with semicolon: 2
*/

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[200];
    int count = 0;
    char filename[200];

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    while(fgets(line, sizeof(line), fp))
    {
        int len = strlen(line);

        if(line[len-2] == ';')
            count++;
    }

    fclose(fp);

    printf("Lines ending with semicolon: %d\n", count);

    return 0;
}