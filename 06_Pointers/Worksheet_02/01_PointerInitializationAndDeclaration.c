/*
Pointer Declaration and Initialization
Goal: Declare pointers for various data types and initialize them properly to point to existing variables or dynamically allocated memory. Use pointer arithmetic and typecasting appropriately.

Activity:

Declare pointers to different data types (int, float, char).
Dynamically allocate memory for these pointers.
Assign addresses of variables to pointers and access their values through the pointers.
Perform pointer arithmetic to move through allocated memory blocks.
Use typecasting to convert pointers between compatible types.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    /* Declare pointers */
    int *ip;
    float *fp;
    char *cp;

    /* Dynamically allocate memory */
    ip = (int *)malloc(sizeof(int));
    fp = (float *)malloc(sizeof(float));
    cp = (char *)malloc(sizeof(char));

    if(ip == NULL || fp == NULL || cp == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    /* Assign values using pointers */
    *ip = 25;
    *fp = 3.14;
    *cp = 'A';

    printf("Values using pointers:\n");
    printf("Integer: %d\n", *ip);
    printf("Float: %.2f\n", *fp);
    printf("Char: %c\n", *cp);

    /* Allocate block of memory for pointer arithmetic */
    int *arr = (int *)malloc(3 * sizeof(int));

    if(arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    /* Pointer arithmetic */
    for(int i = 0; i < 3; i++)
    {
        *(arr + i) = (i + 1) * 10;
    }

    printf("\nValues in allocated block:\n");
    for(int i = 0; i < 3; i++)
    {
        printf("%d ", *(arr + i));
    }

    /* Pointer typecasting */
    void *vp = arr;           
    int *newIptr = (int *)vp;  

    printf("\n\nFirst value using typecasted pointer: %d\n", *newIptr);

    float *newFptr = (float *)vp;
    char *newCptr = (char *)vp;

    /* Free memory */
    free(ip);
    free(fp);
    free(cp);
    free(arr);

    return 0;
}