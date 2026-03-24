/*
Check if two files are exactly the same or not.
Input: File1: a.txt, File2: b.txt
Output: Files are identical or Files are different
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp1, *fp2;
    char file1[50], file2[50];
    char ch1, ch2;

    printf("Enter first file name: ");
    scanf("%s", file1);

    printf("Enter second file name: ");
    scanf("%s", file2);

    fp1 = fopen(file1, "r");
    fp2 = fopen(file2, "r");

    if(fp1 == NULL || fp2 == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    do
    {
        ch1 = fgetc(fp1);
        ch2 = fgetc(fp2);

        if(ch1 != ch2)
        {
            printf("Files are different\n");
            fclose(fp1);
            fclose(fp2);
            return 0;
        }

    } while(ch1 != EOF && ch2 != EOF);

    if(ch1 == EOF && ch2 == EOF)
        printf("Files are identical\n");
    else
        printf("Files are different\n");

    fclose(fp1);
    fclose(fp2);

    return 0;
}