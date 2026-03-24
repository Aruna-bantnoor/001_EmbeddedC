/*
8. Pointer and Multi-Dimensional Arrays
Goal: Access and manipulate elements of multi-dimensional arrays using pointers and pointer arithmetic.

Activity:

Declare a 2D array.
Use pointers to iterate through rows and columns.
Implement operations such as matrix transpose or addition using pointer arithmetic only.
Pass multi-dimensional arrays as pointers to functions and manipulate elements.

*/

#include <stdio.h>

int main() 
{

    int a[2][2]={{1,2},{3,4}};
    int b[2][2]={{5,6},{7,8}};
    int c[2][2];

    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            *(*(c+i)+j) = *(*(a+i)+j) + *(*(b+i)+j);

    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
            printf("%d ",c[i][j]);
        printf("\n");
    }

    return 0;
}