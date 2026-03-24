/*
Find out how big a file is (in bytes).
Input: File name: a.txt
Output: Size: 36 bytes

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char filename[50];
    long size;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);   // move pointer to end of file
    size = ftell(fp);         // get position (file size)

    fclose(fp);

    printf("Size: %ld bytes\n", size);

    return 0;
}