/*
14. Pairwise Reversal Challenges
Question:
Write a C program to reverse nodes in pairs.

Sample data:
List: 1 2 3 4 5
 
Expected output:
Reversed in pairs: 2 1 4 3 5
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *link;
} Slist;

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
    printf("\n");
}

Slist* pairwiseReverse(Slist *head)
{
    if(head == NULL || head->link == NULL)
        return head;

    Slist *prev = head;
    Slist *curr = head->link;

    Slist *newHead = curr;

    while(prev && curr)
    {
        Slist *next = curr->link;
        curr->link = prev;

        if(next == NULL || next->link == NULL)
            prev->link = next;
        else
            prev->link = next->link;

        prev = next;
        if(next)
            curr = next->link;
    }

    return newHead;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(3);
    head->link->link->link = create(4);
    head->link->link->link->link = create(5);

    printf("Original List: ");
    print(head);

    head = pairwiseReverse(head);

    printf("Reversed in pairs: ");
    print(head);

    return 0;
}
