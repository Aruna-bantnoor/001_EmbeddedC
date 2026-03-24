/*
Encrypt (scramble) a file’s content so it can’t be read easily.
Input: File name: secret.txt (content: my password)
Output: File now contains: (garbled/encrypted text)
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp, *temp;
    char filename[50];
    char ch;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        ch = ch + 3;   
        fputc(ch, temp);
    }

    fclose(fp);
    fclose(temp);

    remove(filename);
    rename("temp.txt", filename);

    printf("File encrypted successfully.\n");

    return 0;
}