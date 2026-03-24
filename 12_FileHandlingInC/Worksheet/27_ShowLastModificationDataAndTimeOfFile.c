/*
Show the last modification date and time of a file.
Input: File name: a.txt
Output: Last modified: Sat Nov 26 17:32:15 2022
*/

#include <stdio.h>
#include <sys/stat.h>
#include <time.h>

int main()
{
    struct stat fileInfo;
    char filename[50];

    printf("Enter file name: ");
    scanf("%s", filename);

    if(stat(filename, &fileInfo) == -1)
    {
        printf("Error retrieving file information\n");
        return 1;
    }

    printf("Last modified: %s", ctime(&fileInfo.st_mtime));

    return 0;
}