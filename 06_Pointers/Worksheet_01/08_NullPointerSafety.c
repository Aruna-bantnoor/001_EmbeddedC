/*
NULL Pointer Safety
Goal: Learn to avoid dereferencing NULL pointers.

Activity:

Declare: int *p = NULL;
Use a condition if (p != NULL) before dereferencing.
Later, assign p = &a; and access safely.
*/

#include <stdio.h>

int main()
{
    int a = 10;
    int *p = NULL;

    p = &a;
    if(p != NULL)
    {
        printf("a = %d\n", *p);
    }
    else
    {
        printf("Pointer is NULL\n");
    }
    return 0;
}