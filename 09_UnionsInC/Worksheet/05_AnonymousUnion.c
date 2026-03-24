/*
Anonymous Union
Declare an anonymous union inside a structure.
Initialize and access its members without using a union name.
Demonstrate how this simplifies access in code.
*/

#include <stdio.h>

struct Test
{
    int type;
    union
    {
        int i;
        float f;
    };
};

int main()
{
    struct Test t;

    t.type = 1;
    t.i = 100;

    printf("Integer: %d\n", t.i);

    t.f = 3.5;
    printf("Float: %f\n", t.f);

    return 0;
}