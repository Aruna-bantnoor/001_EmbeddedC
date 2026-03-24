/*
11. Nth Node from End Variants
Question:
Write a C program to retrieve the nth node from the end.

Sample data:
List: 1 3 5 11
n = 3
Expected output:
Result: 3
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

int nthNodeFromEnd(Slist *head, int n)
{
    Slist *slow = head;
    Slist *fast = head;

    for(int i = 0; i < n; i++)
    {
        if(fast == NULL)
        return -1;

        fast = fast->link;
    }

    while(fast)
    {
        slow = slow->link;
        fast = fast->link;
    }
    return slow->data;
}

int main()
{
    Slist *head = create(1);
    head->link = create(3);
    head->link->link = create(5);
    head->link->link->link = create(7);

    int n = 3;

    printf("List: ");
    print(head);

    int res = nthNodeFromEnd(head, n);
    printf("Result = %d\n", res);

    return 0;
}