/*
Exercise 9: Log Session a Linked List with 3 Nodes
Goal: Apply dynamic memory to build a simple linked list.

Activity:

Define a struct for a node with data and next.
Use malloc to create 3 nodes dynamically.
Link the nodes manually.
Traverse and print the list.
Free all nodes after traversal.

*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *n1, *n2, *n3;

    n1 = malloc(sizeof(struct Node));
    n2 = malloc(sizeof(struct Node));
    n3 = malloc(sizeof(struct Node));

    n1->data = 10;
    n2->data = 20;
    n3->data = 30;

    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;

    struct Node *temp = n1;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    free(n1);
    free(n2);
    free(n3);

    return 0;
}