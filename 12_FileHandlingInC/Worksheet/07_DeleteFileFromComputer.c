/*
Delete a file from the computer.
Input: File name: temp.txt
Output: File 'temp.txt' deleted.
*/

#include <stdio.h>

int main()
{
    char filename[50];

    printf("Enter file name: ");
    scanf("%s", filename);

    FILE *fp;
    fp = fopen(filename, "w");
    if(fp == NULL)
    {
        return 1;
    }

    if(remove(filename) == 0)
    {
        printf("File '%s' deleted.\n", filename);
    }
    else
    {
        printf("Error deleting file.\n");
    }

    return 0;
}