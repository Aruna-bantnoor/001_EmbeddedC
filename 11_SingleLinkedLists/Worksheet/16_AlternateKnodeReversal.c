/*
16. Alternate K-Node Reversal Challenges
Question:
Write a C program to reverse alternate k nodes.

Sample data:
List: 1 2 3 4 5 6 7 8
k = 2
 
Expected output:
Reversed: 2 1 3 4 6 5 7 8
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

Slist *alternatKnodeReversal(Slist *head, int k)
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

    if(head)
    {
        head->link = curr;
    }

    count = 0;
    while(count < k - 1 && curr)
    {
        curr = curr->link;
        count++;
    }

    if(curr)
    {
        curr->link = alternatKnodeReversal(curr->link, k);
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

    int k = 2;

    Slist *res = alternatKnodeReversal(head, k);

    printf("List after reversing: ");
    print(res);

    return 0;
}
