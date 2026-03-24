/*
2. Loop Detection Challenges
Question:
Write a C program to detect and remove a loop in a singly linked list.

Sample data:
List: 1 → 2 → 3 → 4 → 5 → (loop to 2)
 
Expected output:
Loop detected and removed.
List after removal: 1 2 3 4 5
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct node{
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
    while(head != NULL)
    {
        printf("%d ", head->data);
        head = head->link;
    } 
}

void detectAndRemoveLoop(Slist *head)
{
    Slist *slow = head;
    Slist *fast = head;

    while(fast != NULL && fast->link != NULL)
    {
        slow = slow->link;
        fast = fast->link->link;
        if(slow == fast)
        {
            printf("Loop detected and removed\n");

            slow = head;
            while(slow->link != fast->link)
            {
                slow = slow->link;
                fast = fast->link;
            }
            fast->link = NULL;
            return;
        }
    }
    printf("No loop detected\n");
}

int main()
{
    Slist *head = create(1);
    Slist *n2 = create(2);
    Slist *n3 = create(3);
    Slist *n4 = create(4);
    Slist *n5 = create(5);

    head->link = n2;
    n2->link = n3;
    n3->link = n4;
    n4->link = n5;

    n5->link = n2;

    detectAndRemoveLoop(head);

    printf("List after removal: ");
    print(head);
    return 0;
}