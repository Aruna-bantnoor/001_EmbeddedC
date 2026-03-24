/*
Use memmove to shift a portion of an array forward safely.
*/

#include <stdio.h>
#include <string.h>

int main() 
{
    char data[] = "123456";

    memmove(data + 2, data, 3);

    printf("%s", data);

    return 0;
}