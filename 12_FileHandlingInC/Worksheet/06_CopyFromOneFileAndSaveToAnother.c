/*
Copy everything from one file and save it into another file.
Input: Source file: lines.txt
Destination file: copy.txt
Output: File 'lines.txt' copied to 'copy.txt'.
*/

#include <stdio.h>

int main()
{
    char src[100];
    char dest[100];

    char srcFilename[50], destFilename[50];
    FILE *fp1, *fp2;

    printf("Enter source filename: ");
    scanf("%s", srcFilename);

    printf("Enter destination filename: ");
    scanf("%s", destFilename);

    fp1 = fopen(srcFilename, "r");
    if(fp1 == NULL)
    {
        return 1;
    }
    fp2 = fopen(destFilename, "w");
    if(fp2 == NULL)
    {
        return 1;
    }

    char ch;
    while((ch = fgetc(fp1)) != EOF)
    {
        putc(ch, fp2);
    }

    printf("File '%s' copied to '%s'\n", srcFilename, destFilename);

    fclose(fp1);
    fclose(fp2);

    return 0;
}