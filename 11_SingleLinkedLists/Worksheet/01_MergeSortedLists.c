/*
. Merge Sorted Lists Challenges
Question:
Write a C program to merge two sorted singly linked lists into a single sorted linked list.

Sample data:
List 1: 1 3 5 7
List 2: 2 4 6
 
Expected output:
Merged list: 1 2 3 4 5 6 7
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *link;
}Slist;

Slist *create(int value)
{
    Slist *new = malloc(sizeof(Slist));
    if(new == NULL)
    {
        return -1;
    }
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
}

Slist *merge(Slist *a, Slist *b)
{
    if(a == NULL)
    return b;

    if(b == NULL)
    return a;

    if(a->data < b->data)
    {
        a->link = merge(a->link, b);
        return a;
    }
    else
    {
        b->link = merge(b->link, a);
        return b;
    }
}

int main()
{
    Slist *l1 = create(1);
    l1->link = create(3);
    l1->link->link = create(5);
    l1->link->link->link = create(7);

    Slist *l2 = create(2);
    l2->link = create(4);
    l2->link->link = create(6);

    Slist *res = merge(l1, l2);

    printf("List after merging: ");
    print(res);

    return 0;
}
