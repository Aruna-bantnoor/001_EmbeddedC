/*
Size of Union
Write a program to declare a union containing an int, a double, and a char.
Print the size of this union using sizeof. Compare the result with the size of a structure having the same members.
*/

#include <stdio.h>

union ExampleUnion
{
    int a;
    double b;
    char c;
};

struct ExampleStruct
{
    int a;
    double b;
    char c;
};

int main()
{
    printf("Size of Union: %lu\n", sizeof(union ExampleUnion));
    printf("Size of Structure: %lu\n", sizeof(struct ExampleStruct));

    return 0;
}