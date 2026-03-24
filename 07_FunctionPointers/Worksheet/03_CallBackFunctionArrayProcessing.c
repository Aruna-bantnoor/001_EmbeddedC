/*
Callback Function Array Processing
Define a function processArray that accepts an integer array, its size, and a callback function as arguments.
Implement callback functions (increment, doubleValue) that modify array elements in different ways.
Demonstrate invoking processArray with different callback functions.
*/

#include <stdio.h>

void increment(int *x)
{ 
    (*x)++; 
}
void doubleValue(int *x)
{ 
    (*x) = (*x) * 2; 
}

void processArray(int arr[], int n, void (*func)(int*))
{
    for(int i = 0; i < n; i++)
        func(&arr[i]);
}

int main()
{
    int arr[5]={1, 2, 3, 4, 5};

    processArray(arr, 5, increment);
    processArray(arr, 5, doubleValue);

    for(int i = 0;i < 5; i++)
        printf("%d ",arr[i]);
}