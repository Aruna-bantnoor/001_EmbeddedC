/*
10. Linked List Sorting Challenges
Question:
Write a C program to sort a singly linked list using merge sort.

Sample data:
List: 2 3 1 7 5
 
Expected output:
Sorted list: 1 2 3 5 7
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

/* Merge two sorted lists */
Slist* merge(Slist *a, Slist *b)
{
    if(a == NULL)
        return b;
    if(b == NULL)
        return a;

    Slist *result;

    if(a->data <= b->data)
    {
        result = a;
        result->link = merge(a->link, b);
    }
    else
    {
        result = b;
        result->link = merge(a, b->link);
    }

    return result;
}

/* Split list into two halves */
void split(Slist *source, Slist **front, Slist **back)
{
    Slist *slow = source;
    Slist *fast = source->link;

    while(fast)
    {
        fast = fast->link;
        if(fast)
        {
            slow = slow->link;
            fast = fast->link;
        }
    }

    *front = source;
    *back = slow->link;
    slow->link = NULL;
}

/* Merge Sort */
void mergeSort(Slist **head)
{
    Slist *h = *head;

    if(h == NULL || h->link == NULL)
        return;

    Slist *a;
    Slist *b;

    split(h, &a, &b);

    mergeSort(&a);
    mergeSort(&b);

    *head = merge(a, b);
}

int main()
{
    Slist *head = create(2);
    head->link = create(3);
    head->link->link = create(1);
    head->link->link->link = create(7);
    head->link->link->link->link = create(5);

    printf("Original list: ");
    print(head);

    mergeSort(&head);

    printf("Sorted list: ");
    print(head);

    return 0;
}
