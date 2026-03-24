/*
11. Pointer and Linked List
Goal: Implement a singly linked list using pointers for node management and dynamic memory allocation.

Activity:

Define a node structure with data and next pointer.
Log Session functions to add nodes at the beginning, end, or middle of the list using pointers.
Traverse the list using pointers to access and print data.
Delete nodes and free memory dynamically.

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

    struct Node *head=NULL,*temp;

    for(int i=1;i<=3;i++) 
    {
        temp = malloc(sizeof(struct Node));
        temp->data = i;
        temp->next = head;
        head = temp;
    }

    temp = head;

    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }

    return 0;
}