/*
4. Copy with Random Pointers Challenges
Question:
Write a C program to create a deep copy of a singly linked list where each node has a random pointer.

Sample data:
List: 1 2 3 5 7
Random pointers: 1→3, 2→5, 3→7, 5→1, 7→3
 
Expected output:
New list with same data and random pointers correctly mapped.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *link;
    struct node *random;
} Slist;

Slist* create(int value)
{
    Slist *new = malloc(sizeof(Slist));
    new->data = value;
    new->link = NULL;
    new->random = NULL;
    return new;
}

void print(Slist *head)
{
    while(head)
    {
        printf("Data:%d ", head->data);

        if(head->random)
            printf("Random:%d\n", head->random->data);
        else
            printf("Random:NULL\n");

        head = head->link;
    }
}

Slist* copyList(Slist *head)
{
    Slist *temp = head;

    /* Step 1: Insert copy nodes */
    while(temp)
    {
        Slist *copy = create(temp->data);
        copy->link = temp->link;
        temp->link = copy;
        temp = copy->link;
    }

    /* Step 2: Set random pointers */
    temp = head;
    while(temp)
    {
        if(temp->random)
            temp->link->random = temp->random->link;

        temp = temp->link->link;
    }

    /* Step 3: Separate lists */
    temp = head;
    Slist *copyHead = head->link;

    while(temp)
    {
        Slist *copy = temp->link;
        temp->link = copy->link;

        if(copy->link)
            copy->link = copy->link->link;

        temp = temp->link;
    }

    return copyHead;
}

int main()
{
    Slist *n1 = create(1);
    Slist *n2 = create(2);
    Slist *n3 = create(3);
    Slist *n4 = create(5);
    Slist *n5 = create(7);

    n1->link = n2;
    n2->link = n3;
    n3->link = n4;
    n4->link = n5;

    n1->random = n3;
    n2->random = n4;
    n3->random = n5;
    n4->random = n1;
    n5->random = n3;

    printf("Original list:\n");
    print(n1);

    Slist *newList = copyList(n1);

    printf("\nCopied list:\n");
    print(newList);

    return 0;
}