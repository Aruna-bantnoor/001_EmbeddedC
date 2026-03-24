/*
Exercise 8: Implement Custom strdup()
Goal: Practice duplicating a string using dynamic memory.

Activity:

Log Session a function that takes a string as input.
Allocate memory for a copy of the string.
Copy character by character.
Return the copied string.
Call this function and display the result.
Free the copied string.
*/

#include <stdio.h>
#include <stdlib.h>

char *my_strdup(char *str)
{
    int i = 0;
    while(str[i] != '\0')
    {
        i++;
    }

    char *copy = malloc(i + 1);

    for(int j = 0; j <= i; j++)
    copy[j] = str[j];

    return copy;
}

int main()
{
    char str[] = "Hello";

    char *p = my_strdup(str);

    printf("%s\n", p);
    return 0;
}