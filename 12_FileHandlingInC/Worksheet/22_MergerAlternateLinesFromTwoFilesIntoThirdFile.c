/*
Merge alternate lines from two files into a third file.
Input: File 1: a.txt (A1, A2)
File 2: b.txt (B1, B2)
New file: merge.txt
Output: merge.txt: A1, B1, A2, B2

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    char file1[50], file2[50], file3[50];
    char line1[200], line2[200];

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

    while(1)
    {
        if(fgets(line1, sizeof(line1), fp1) != NULL)
            fputs(line1, fp3);

        if(fgets(line2, sizeof(line2), fp2) != NULL)
            fputs(line2, fp3);

        if(feof(fp1) && feof(fp2))
            break;
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Files merged alternately into '%s'\n", file3);

    return 0;
}