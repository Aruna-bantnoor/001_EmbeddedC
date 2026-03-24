/*
7. Dangling Pointer Scenario
Goal: Identify potential risks and behavior of dangling pointers in embedded dynamic memory management.
Activity:

Write a function that allocates a block of memory dynamically using malloc() and returns the pointer:
int *allocate_buffer(void) {
  int *buf = (int *)malloc(10 * sizeof(int));
  return buf;
}
In the calling context, free the memory pointed to and then try to access it via the original pointer.
Use debug prints or debugger to observe system behavior.
*/

#include <stdio.h>
#include <stdlib.h>

int *allocate_buffer(void)
{
    int *buf = (int *)malloc(10 * sizeof(int));
    return buf;
}

int main()
{
    int *ptr = allocate_buffer();

    for(int i = 0; i < 10; i++)
    ptr[i] = i;

    free(ptr);

    printf("Access after free (Dangling pointer): %d\n", ptr[0]);

    return 0;
}