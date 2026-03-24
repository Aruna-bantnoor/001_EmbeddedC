/*
7. Linked List Addition Variants
Question:
Write a C program to add two numbers represented by linked lists.

Sample data:
List 1: 8 7 9 2
List 2: 2 1 2 3
 
Expected output:
Result: 0 9 1 6 (carry handled)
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

Slist* addLists(Slist *l1, Slist *l2)
{
    Slist *result = NULL, *tail = NULL;
    int carry = 0;

    while(l1 || l2 || carry)
    {
        int sum = carry;

        if(l1)
        {
            sum += l1->data;
            l1 = l1->link;
        }

        if(l2)
        {
            sum += l2->data;
            l2 = l2->link;
        }

        Slist *new = create(sum % 10);
        carry = sum / 10;

        if(result == NULL)
        {
            result = tail = new;
        }
        else
        {
            tail->link = new;
            tail = new;
        }
    }

    return result;
}

int main()
{
    /* List1: 8 7 9 2 */
    Slist *l1 = create(8);
    l1->link = create(7);
    l1->link->link = create(9);
    l1->link->link->link = create(2);

    /* List2: 2 1 2 3 */
    Slist *l2 = create(2);
    l2->link = create(1);
    l2->link->link = create(2);
    l2->link->link->link = create(3);

    printf("List1: ");
    print(l1);

    printf("List2: ");
    print(l2);

    Slist *res = addLists(l1, l2);

    printf("Result: ");
    print(res);

    return 0;
}