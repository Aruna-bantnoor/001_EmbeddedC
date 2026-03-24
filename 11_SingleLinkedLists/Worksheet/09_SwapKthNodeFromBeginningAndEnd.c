/*
9. Kth Node Swapping Variants
Question:
Write a C program to swap Kth node from beginning and end.

Sample data:
List: 1 2 3 4 5
k = 2
 
Expected output:
Swapped list: 1 4 3 2 5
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

void swapKthNodes(Slist *head, int k)
{
    int n = length(head);

    if(k > n)
    return;

    Slist *x = head;
    Slist *y = head;

    for(int i = 1; i < k; i++)
    {
        x = x->link;
    }
    for(int i = 1; i < n - k + 1; i++)
    {
        y = y->link;
    }

    int temp = x->data;
    x->data = y->data;
    y->data = temp;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(3);
    head->link->link->link = create(4);
    head->link->link->link->link = create(5);

    int k = 2;

    printf("List: ");
    print(head);

    swapKthNodes(head, k);

    printf("After swapping: ");
    print(head);

    return 0;
}