/*
Make a new file and save some text entered by the user.
Input: File name: test.txt
Text: Hello, this is my first file!
Output: File 'test.txt' created and saved.
*/

#include <stdio.h>

int main() 
{
    char filename[50], text[100];
    printf("Enter file name: ");
    scanf("%s", filename);

    FILE *fp = fopen(filename, "w");
    if (!fp) 
    {
        printf("Error creating file\n");
        return 1;
    }

    printf("Enter text to save: ");
    getchar(); 
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);
    fclose(fp);

    printf("File '%s' created and saved.\n", filename);
    return 0;
}