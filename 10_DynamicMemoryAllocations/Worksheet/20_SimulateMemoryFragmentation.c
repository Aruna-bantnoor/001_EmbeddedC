/*
Exercise 20: Simulate Memory Fragmentation
Goal: Understand fragmentation with sequential malloc and free.

Activity:
 
Allocate multiple memory blocks of varying sizes.
Free some in between.
Allocate a new block that fits only in fragmented space.
Observe behavior.
Free all at the end.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    void *a = malloc(100);
    void *b = malloc(200);
    void *c = malloc(300);

    free(b);

    void *d = malloc(150);

    printf("Memory allocated\n");

    free(a);
    free(c);
    free(d);
    return 0;
}