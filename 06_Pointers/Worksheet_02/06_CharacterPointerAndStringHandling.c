/*
6. Character Pointer and String Handling
Goal: Manipulate strings using character pointers and standard string library functions.

Activity:

Declare a character pointer and assign it to a string literal or dynamically allocated memory.
Use pointer arithmetic to traverse and modify the string.
Implement functions to concatenate, copy, or reverse strings using only pointers.
Understand how strings are stored and accessed in memory via pointers.
*/


#include <stdio.h>

void reverse(char *str) 
{
    char *start = str;
    char *end = str;

    while(*end != '\0')
        end++;

    end--;

    while(start < end) 
    {
        char temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main() 
{
    char str[] = "hello";

    reverse(str);

    printf("Reversed: %s\n", str);

    return 0;
}
