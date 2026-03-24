/*
5. Intersection Finder Variants
Question:
Write a C program to find the intersection point of two singly linked lists.

Sample data:
List A: 1 2 → 3 4
List B: 5 → 3 4

Expected output:
Intersection found at node with data: 3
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

int length(Slist *head)
{
    int count = 0;
    while(head)
    {
        count++;
        head = head->link;
    }
    return count;
}

Slist* findIntersection(Slist *a, Slist *b)
{
    int lenA = length(a);
    int lenB = length(b);

    int diff;

    if(lenA > lenB)
    {
        diff = lenA - lenB;
        while(diff--)
            a = a->link;
    }
    else
    {
        diff = lenB - lenA;
        while(diff--)
            b = b->link;
    }

    while(a && b)
    {
        if(a == b)
            return a;

        a = a->link;
        b = b->link;
    }

    return NULL;
}

int main()
{
    /* Shared nodes */
    Slist *common1 = create(3);
    common1->link = create(4);

    /* List A */
    Slist *A = create(1);
    A->link = create(2);
    A->link->link = common1;

    /* List B */
    Slist *B = create(5);
    B->link = common1;

    Slist *result = findIntersection(A, B);

    if(result)
        printf("Intersection found at node with data: %d\n", result->data);
    else
        printf("No intersection found\n");

    return 0;
}