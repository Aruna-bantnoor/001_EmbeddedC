/*
20. Adjacent Node Swapping Variants
Question:
Write a C program to swap every two adjacent nodes.

Sample data:
List: 1 2 3 4 5
 
Expected output:
Swapped list: 2 1 4 3 5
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

Slist *swapAdjacentNodes(Slist *head)
{
    if(head == NULL || head->link == NULL)
    return head;

    Slist *temp = head->link;
    head->link = swapAdjacentNodes(temp->link);
    temp->link = head;
    return temp;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(3);
    head->link->link->link = create(4);
    head->link->link->link = create(5);

    printf("Original List: ");
    print(head);

    head = swapAdjacentNodes(head);

    printf("\nSwapped List: ");
    print(head);

    return 0;
}