/*
Pointer Type Compatibility
Goal: Understand the importance of matching pointer types.

Activity:

Declare int *ip; and float *fp;
Try assigning fp = ip; and observe compiler warning.
Correct the mismatch using proper types or casting.
*/

#include <stdio.h>

int main()
{

    int a = 10;
    float b;

    int *ip;
    float *fp;

    ip = &a;
    fp = &b;

    /*fp = ip; gives warning: assignment to 'float *' from incompatible pointer type */
    *fp = (float)*ip; // Works fine

    return 0;
}