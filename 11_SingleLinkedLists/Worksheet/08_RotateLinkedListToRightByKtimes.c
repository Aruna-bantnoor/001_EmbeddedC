/*
8. List Rotation Challenges
Question:
Write a C program to rotate a linked list to the right by k places.

Sample data:
List: 1 3 4 7 9
k = 2
 
Expected output:
Rotated list: 4 7 9 1 3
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

Slist *rotateRightByKtimes(Slist *head, int k)
{
    if(head == NULL || k == 0)
    return head;

    int n = length(head);

    Slist *temp = head;

    for(int i = 1; i < k; i++)
    {
        temp = temp->link;
    }

    Slist *newHead = temp->link;
    temp->link = NULL;

    Slist *tail = newHead;
    while(tail->link)
    {
        tail = tail->link;
    }
    tail->link = head;
    return newHead;
}

int main()
{
    Slist *head = create(1);
    head->link = create(3);
    head->link->link = create(4);
    head->link->link->link = create(7);
    head->link->link->link->link = create(9);

    int k = 2;

    printf("List: ");
    print(head);

    Slist *res = rotateRightByKtimes(head, k);

    printf("After rotating: ");
    print(res);

    return 0;
}