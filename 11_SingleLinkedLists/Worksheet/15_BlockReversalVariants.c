/*
5. Block Reversal Variants
Question:
Write a C program to reverse nodes in blocks of size k.

Sample data:
List: 1 2 3 4 5 6
k = 3

Expected output:
Reversed: 3 2 1 6 5 4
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

Slist *reverseKNodes(Slist *head, int k)
{
    Slist *curr = head;
    Slist *prev = NULL;
    Slist *next = NULL;

    int count = 0;

    while(curr && count < k)
    {
        next = curr->link;
        curr->link = prev;
        prev = curr;
        curr = next;
        count++;
    }

    if(next != NULL)
    {
        head->link = reverseKNodes(next, k);
    }
    return prev;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(3);
    head->link->link->link = create(4);
    head->link->link->link->link = create(5);
    head->link->link->link->link->link = create(6);

    int k = 3;

    Slist *res = reverseKNodes(head, k);

    printf("List after reversing: ");
    print(res);

    return 0;
}
