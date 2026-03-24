/*
Accessing Union Members
Using the union from exercise 1, assign values to more than one member at a time and print all members.
Observe which value is retained and explain why.
*/

#include <stdio.h>

union Data
{
    int i;
    float f;
    char str[20];
};

int main()
{
    union Data d;

    d.i = 65;
    d.f = 3.14;

    printf("Integer: %d\n", d.i);
    printf("Float: %f\n", d.f);
    printf("String: %s\n", d.str);

    return 0;
}