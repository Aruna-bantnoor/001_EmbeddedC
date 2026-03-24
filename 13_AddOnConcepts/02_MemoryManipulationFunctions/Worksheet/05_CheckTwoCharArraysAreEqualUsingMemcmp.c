/*
Write a code snippet to check if two character arrays are equal using memcmp.
*/

#include <stdio.h>
#include <string.h>

int main() 
{
    char a[] = "hello";
    char b[] = "hello";

    if(memcmp(a, b, sizeof(a)) == 0)
        printf("Arrays are equal");
    else
        printf("Arrays are not equal");

    return 0;
}