/*
Take several lines from the user and write all of them into a file.
Input: File name: lines.txt
Number of lines: 3
Lines: Line one, Line two, Line three
Output: All lines saved in 'lines.txt'.
*/

#include <stdio.h>

int main() 
{
    char filename[50], line[100];
    int n;

    printf("Enter file name: ");
    scanf("%s", filename);

    FILE *fp = fopen(filename, "a");
    if (!fp) 
    {
        printf("Error opening file\n");
        return 1;
    }

    printf("Number of Lines: ");
    scanf("%d", &n);
    getchar(); // consume newline

    for (int i = 0; i < n; i++) 
    {
        printf("Line %d: ", i+1);
        fgets(line, sizeof(line), stdin);
        fprintf(fp, "%s", line);
    }

    fclose(fp);
    printf("All lines aved in '%s'\n", filename);
    return 0;
}