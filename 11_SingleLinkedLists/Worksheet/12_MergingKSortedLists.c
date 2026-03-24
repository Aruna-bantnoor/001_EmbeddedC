/*
12. Merging K Sorted Lists Challenges
Question:
Write a C program to merge K sorted linked lists.

Sample data:
List-1: 10 20 50
List-2: 30 40 60
List-3: 10 70 100
 
Expected output:
Merged list: 10 10 20 30 40 50 60 70 100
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

Slist* mergeTwo(Slist *l1, Slist *l2)
{
    Slist dummy;
    Slist *tail = &dummy;
    dummy.link = NULL;

    while(l1 && l2)
    {
        if(l1->data <= l2->data)
        {
            tail->link = l1;
            l1 = l1->link;
        }
        else
        {
            tail->link = l2;
            l2 = l2->link;
        }
        tail = tail->link;
    }

    if(l1)
        tail->link = l1;
    else
        tail->link = l2;

    return dummy.link;
}

Slist* mergeK(Slist *lists[], int k)
{
    Slist *result = lists[0];

    for(int i = 1; i < k; i++)
    {
        result = mergeTwo(result, lists[i]);
    }

    return result;
}

int main()
{
    /* List 1 */
    Slist *l1 = create(10);
    l1->link = create(20);
    l1->link->link = create(50);

    /* List 2 */
    Slist *l2 = create(30);
    l2->link = create(40);
    l2->link->link = create(60);

    /* List 3 */
    Slist *l3 = create(10);
    l3->link = create(70);
    l3->link->link = create(100);

    Slist *lists[3] = {l1, l2, l3};

    printf("Merged list: ");
    Slist *res = mergeK(lists, 3);
    print(res);

    return 0;
}