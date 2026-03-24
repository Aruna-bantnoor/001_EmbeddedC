/*
18. Alternate Node Merging Challenges
Question:
Write a C program to merge alternate nodes of two linked lists.

Sample data:
List1: 9 7 5
List2: 10 8 6
 
Expected output:
Merged list: 9 10 7 8 5 6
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

Slist *mergeAlternate(Slist *l1, Slist *l2)
{
    Slist *p = l1;
    Slist *q = l2;

    while(p && q)
    {
        Slist *p_next = p->link;
        Slist *q_next = q->link;

        p->link = q;
        q->link = p_next;

        p = p_next;
        q = q_next;
    }
    return l1;
}

int main()
{
    Slist *l1 = create(1);
    l1->link = create(3);
    l1->link->link = create(5);

    Slist *l2 = create(2);
    l2->link = create(4);
    l2->link->link = create(6);

    printf("List1: ");
    print(l1);

    printf("\nList2: ");
    print(l2);

    Slist *res = mergeAlternate(l1, l2);

    printf("\nAfter merging: ");
    print(res);

    return 0;
}