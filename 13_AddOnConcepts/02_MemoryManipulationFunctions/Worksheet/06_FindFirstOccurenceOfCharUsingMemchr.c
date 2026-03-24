/*
Use memchr to find the first occurrence of character 'e' in the string "excellent".
*/

#include <stdio.h>
#include <string.h>

int main() 
{
    char str[] = "excellent";

    char *ptr = memchr(str, 'e', strlen(str));

    if(ptr != NULL)
        printf("First 'e' found at position: %ld", ptr - str);
    else
        printf("Character not found");

    return 0;
}