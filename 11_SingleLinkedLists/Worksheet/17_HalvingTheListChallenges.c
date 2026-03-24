/*
17. Halving the List Challenges
Question:
Write a C program to split a list into two halves.

Sample data:
List: 1 2 3 4 5 6
 
Expected output:
First half: 1 2 3
Second half: 4 5 6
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

void splitIntoHalves(Slist *head, Slist **first, Slist **second)
{
    Slist *slow = head;
    Slist *fast = head;

    while(fast->link && fast->link->link)
    {
        slow = slow->link;
        fast = fast->link->link;
    }

    *first = head;
    *second = slow->link;
    slow->link = NULL;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(3);
    head->link->link->link = create(4);
    head->link->link->link->link = create(5);
    head->link->link->link->link->link = create(6);
    
    Slist *first = NULL;
    Slist *second = NULL;

    splitIntoHalves(head, &first, &second);

    printf("First half: ");
    print(first);

    printf("\nSecond half: ");
    print(second);

    return 0;
}