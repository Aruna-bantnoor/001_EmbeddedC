/*
4. Function Pointers in Structures
Goal
Learn how to include and use function pointers inside structures for callback mechanisms and dynamic behavior in embedded systems.

Activity
Define a structure containing function pointers.
Initialize it with different functions and invoke them.
Use this setup to simulate a hardware driver interface with different behavior implementations.
Demonstrate dynamic assignment and execution of function pointers based on a condition or input.
Tip: Use typedef for cleaner function pointer declarations.

*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct node *next;
};

int main()
{
    struct Node *n1 = malloc(sizeof(struct Node));
    struct Node *n2 = malloc(sizeof(struct Node));

    if(n1 == NULL || n2 == NULL)
    return 1;

    n1->data = 10;
    n1->next = n2;

    n2->data = 20;
    n2->next = NULL;

    struct Node *temp = n1;

    while(temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }

    free(n1);
    free(n2);

    return 0;
}