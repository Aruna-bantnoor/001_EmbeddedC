/*
Nested Union
Log Session a union called Number which contains an int and a nested union with a float and a char.
Write code to assign and access values from both the outer and inner union members.
*/

#include <stdio.h>

union Number
{
    int i;
    union inner
    {
        float f;
        char c;
    }inner;
};

int main()
{
    union Number n;

    n.i = 100;
    printf("Outer int: %d\n", n.i);

    n.inner.f = 5.5;
    printf("Inner float: %f\n", n.inner.f);

    n.inner.c = 'A';
    printf("Inner char: %c\n", n.inner.c);

    return 0;
}