/*
Exercise 15: Dynamic Menu-Driven Array
Goal: Handle operations on a dynamic array with growing size.

Activity:
 
Start with an empty array.
Provide a menu with options: Add element, Display, Exit.
Use realloc each time user adds an element.
Print array contents.
Free memory on exit.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr = NULL;
    int choice, value, n = 0;

    while(1)
    {
    printf("1. Add 2.Display 3. Exit\n");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter value: ");
        scanf("%d", &value);
        arr = realloc(arr, (n + 1) * sizeof(int));
        arr[n++] = value;
    }
    else if(choice == 2)
    {
        for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    }
    else
    break;
    }
    return 0;
}