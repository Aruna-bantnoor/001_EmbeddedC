/*
19. Alternate Interleaving Challenges
Question:
Write a C program to interleave two lists alternatively.

Sample data:
List1: 1 3 5
List2: 2 4 6

Expected output:
Result: 1 2 3 4 5 6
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

Slist *alternateInterleaving(Slist *l1, Slist *l2)
{
    Slist dummy;
    Slist *tail = &dummy;

    dummy.link = NULL;

    while(l1 != NULL && l2 != NULL)
    {
        tail->link = l1;
        l1 = l1->link;
        tail = tail->link;

        tail->link = l2;
        l2 = l2->link;
        tail = tail->link;
    }
    if(l1)
    tail->link = l1;
    else 
    tail->link = l2;

    return dummy.link;
}

int main()
{
    Slist *l1 = create(1);
    l1->link = create(3);
    l1->link->link = create(5);

    Slist *l2 = create(2);
    l2->link = create(4);
    l2->link->link = create(6);

    Slist *res = alternateInterleaving(l1, l2);

    printf("Result: ");
    print(res);
    return 0;
}