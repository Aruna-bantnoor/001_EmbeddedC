/*
13. Reordering by Parity Challenges
Question:
Write a C program to place all even-numbered nodes after odd-numbered nodes.

Sample data:
List: 1 2 3 4 5 6
 
Expected output:
Reordered list: 1 3 5 2 4 6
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

Slist *reorderingByParity(Slist *head)
{
    if(head == NULL)
    return NULL;

    Slist *oddHead = NULL, *oddTail = NULL;
    Slist *evenHead = NULL, *evenTail = NULL;

    Slist *temp = head;

    while(temp)
    {
        if(temp->data % 2 != 0)
        {
            if(oddHead == NULL)
            oddHead = oddTail = temp;
            else
            {
                oddTail->link = temp;
                oddTail = temp;
            }
        }
        else
        {
            if(evenHead == NULL)
            evenHead = evenTail = temp;
            else
            {
                evenTail->link = temp;
                evenTail = temp;
            }
        }
        temp = temp->link;
    }
    if(oddTail)
    oddTail->link = evenHead;
    if(evenTail)
    evenTail->link = NULL;

    return oddHead;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(3);
    head->link->link->link = create(4);
    head->link->link->link->link = create(5);
    head->link->link->link->link->link = create(6);

    printf("Original list: ");
    print(head);

    head = reorderingByParity(head);

    printf("Reordered list: ");
    print(head);

    return 0;
}

