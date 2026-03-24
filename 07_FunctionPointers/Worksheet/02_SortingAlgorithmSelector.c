/*
Sorting Algorithms Selector
Implement three sorting functions (bubbleSort, selectionSort, insertionSort) that sort an integer array.
Store pointers to these sorting functions in an array of function pointers.
Prompt the user to choose a sorting method, and use the selected function pointer to sort a user-provided integer array.
*/

#include <stdio.h>

void bubbleSort(int arr[],int n)
{
    for(int i = 0; i < n - 1; i++)
        for(int j = 0; j < n - i - 1; j++)
            if(arr[j] > arr[j + 1])
            {
                int t = arr[j];
                arr[j] = arr[j+1]; 
                arr[j+1] = t;
            }
}

void selectionSort(int arr[],int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        int min = i;
        for(int j = i+1; j < n; j++)
            if(arr[j] < arr[min]) 
            min = j;
        int t = arr[i]; 
        arr[i] = arr[min]; 
        arr[min] = t;
    }
}

void insertionSort(int arr[],int n)
{
    for(int i=1;i<n;i++)
    {
        int key = arr[i],j = i-1;
        while(j >= 0 && arr[j] > key)
        {
            arr[j+1]=  arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

int main()
{
    int arr[5], choice;
    void (*sortFunc[3])(int[], int) = {bubbleSort, selectionSort, insertionSort};

    printf("Enter 5 numbers:\n");
    for(int i = 0; i < 5; i++) 
    scanf("%d",&arr[i]);

    printf("1.Bubble 2.Selection 3.Insertion\n");
    scanf("%d",&choice);

    sortFunc[choice-1](arr,5);

    printf("Sorted array:\n");
    for(int i = 0; i < 5; i++) 
    printf("%d ",arr[i]);

    return 0;
}