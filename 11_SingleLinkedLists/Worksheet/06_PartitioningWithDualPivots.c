/*
6. Partitioning with Dual Pivots
Question:
Write a C program to partition a linked list around a value x.

Sample data:
List: 3 5 7 5 9 2 1
x = 5
 
Expected output:
Reordered list: 3 2 1 5 7 5 9
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *link;
} Slist;

Slist* create(int value)
{
    Slist *new = malloc(sizeof(Slist));
    new->data = value;
    new->link = NULL;
    return new;
}

void print(Slist *head)
{
    while(head)
    {
        printf("%d ", head->data);
        head = head->link;
    }
    printf("\n");
}

Slist* partition(Slist *head, int x)
{
    Slist *lessHead = NULL, *lessTail = NULL;
    Slist *greaterHead = NULL, *greaterTail = NULL;

    Slist *temp = head;

    while(temp)
    {
        if(temp->data < x)
        {
            if(lessHead == NULL)
                lessHead = lessTail = temp;
            else
            {
                lessTail->link = temp;
                lessTail = temp;
            }
        }
        else
        {
            if(greaterHead == NULL)
                greaterHead = greaterTail = temp;
            else
            {
                greaterTail->link = temp;
                greaterTail = temp;
            }
        }

        temp = temp->link;
    }

    if(lessTail)
        lessTail->link = greaterHead;

    if(greaterTail)
        greaterTail->link = NULL;

    return lessHead;
}

int main()
{
    Slist *head = create(3);
    head->link = create(5);
    head->link->link = create(7);
    head->link->link->link = create(5);
    head->link->link->link->link = create(9);
    head->link->link->link->link->link = create(2);
    head->link->link->link->link->link->link = create(1);

    int x = 5;

    printf("Original list: ");
    print(head);

    head = partition(head, x);

    printf("Reordered list: ");
    print(head);

    return 0;
}