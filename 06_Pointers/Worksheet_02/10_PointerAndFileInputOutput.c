/*
10. Pointer and File I/O
Goal: Use pointers and dynamic memory to efficiently read and write data of variable sizes to files.

Activity:

Open a file for reading and writing.
Determine the size of the file or data to read.
Dynamically allocate a buffer to hold file data.
Use pointers to read the data into memory and write data back to a file.
Close the file and free allocated memory.

*/

#include <stdio.h>
#include <stdlib.h>

int main() 
{

    FILE *fp;
    char *buffer;
    int size = 100;

    buffer = (char*)malloc(size);

    fp = fopen("data.txt","r");

    if(fp==NULL)
    {
        printf("File not found\n");
        return 1;
    }

    fgets(buffer,size,fp);

    printf("%s",buffer);

    fclose(fp);
    free(buffer);

    return 0;
}