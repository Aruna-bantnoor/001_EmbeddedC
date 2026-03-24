/*
Garbage Pointer
Goal: Understand what happens when a pointer is used without initialization.

Activity:

Declare an uninitialized pointer int *p;
Try printing *p and observe the issue (garbage value or crash).
Then fix by assigning a valid address.
*/

#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    /* int *p;  gives Segmentation fault */

    int *p = arr; // Assing valid address gives the output

    printf("Array elements: ");
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", p[i]);
    }
    return 0;
}