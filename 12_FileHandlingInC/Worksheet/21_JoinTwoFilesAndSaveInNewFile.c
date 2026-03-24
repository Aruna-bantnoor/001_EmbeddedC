/*
Join two files together and save the result in a new file.
Input: File 1: a.txt (AAA)
File 2: b.txt (BBB)
New file: ab.txt
Output: ab.txt content: AAA
BBB
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    char file1[50], file2[50], file3[50];
    char ch;

    printf("Enter first file name: ");
    scanf("%s", file1);

    printf("Enter second file name: ");
    scanf("%s", file2);

    printf("Enter new file name: ");
    scanf("%s", file3);

    fp1 = fopen(file1, "r");
    fp2 = fopen(file2, "r");
    fp3 = fopen(file3, "w");

    if(fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    /* Copy contents of first file */
    while((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }

    /* Copy contents of second file */
    while((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Files successfully joined into '%s'\n", file3);

    return 0;
}