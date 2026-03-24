/*
Exercise 6: Log Session a Dynamic 2D Array
Goal: Learn how to allocate and access a 2D array dynamically.

Activity:

Ask the user for number of rows and columns.
Allocate memory for an array of row pointers.
Allocate each row separately using malloc.
Accept values for each row-column index.
Display the matrix.
Free each row and then the row pointer array.

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int row, col, i, j;

    printf("Enter rows and cols: ");
    scanf("%d %d", &row, &col);

    int **mat = (int **)malloc(row * sizeof(int *));

    for(i = 0; i < row; i++)
    mat[i] = (int *)malloc(col * sizeof(int));

    printf("Enter 2D aray elements: ");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("2D array elements:\n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < row; i++)
    {
        free(mat[i]);
    }

    free(mat);
    return 0;
}