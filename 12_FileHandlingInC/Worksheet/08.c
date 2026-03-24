/*
Read a value from a file into a variable, and also write a variable’s value back into a file.
Input: File name: number.txt (contains: 42)
Output: Read variable: 42; After writing value 100, file now contains: 100
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char filename[50];
    int num;

    printf("Enter file name: ");
    scanf("%s", filename);

    /* Open file in read mode */
    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    /* Read number from file */
    fscanf(fp, "%d", &num);
    fclose(fp);

    printf("Read variable: %d\n", num);

    /* Open file in write mode */
    fp = fopen(filename, "w");

    int newValue = 100;

    fprintf(fp, "%d", newValue);

    fclose(fp);

    printf("After writing value %d, file now contains: %d\n", newValue, newValue);

    return 0;
}