/*
Open an existing file and display its contents on the screen.
Input: File name: test.txt
Output: Hello, this is my first file!
*/

#include <stdio.h>

int main() 
{
    char filename[50], ch;
    printf("Enter file name: ");
    scanf("%s", filename);

    FILE *fp = fopen(filename, "r");
    if (!fp) 
    {
        printf("Error opening file\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) 
    {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}