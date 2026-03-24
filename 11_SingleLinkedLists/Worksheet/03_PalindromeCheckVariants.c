/*
3. Palindrome Check Variants
Question:
Write a C program to check if a singly linked list is a palindrome.

Sample data:
List: 1 2 2 1
 
Expected output:
Linked list is a palindrome.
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

Slist *reverse(Slist *head)
{
    Slist *next = NULL;
    Slist *prev = NULL;

    while(head)
    {
        next = head->link;
        head->link = prev;
        prev = head;
        head = next;
    }
    return prev;
}

int isPalindrome(Slist *head)
{
    if(head == NULL || head->link == NULL)
    return 1;

    Slist *slow = head;
    Slist *fast = head;
    
    // Find mid
    while(fast != NULL && fast->link != NULL)
    {
        slow = slow->link;
        fast = fast->link->link;
    }
    
    //Reverse second half
    Slist *second = reverse(slow);
    Slist *first = head;

    // Compare both halves
    while(second != NULL)
    {
        if(first->data != second->data)
        return 0;

        first = first->link;
        second = second->link;
    }
    return 1;
}

int main()
{
    Slist *head = create(1);
    head->link = create(2);
    head->link->link = create(2);
    head->link->link->link = create(1);

    print(head);
    printf("\n");

    if(isPalindrome(head))
    {
        printf("List is a palindrome\n");
    }
    else
    {
        printf("List is not palindrome\n");
    }
    return 0;
}

