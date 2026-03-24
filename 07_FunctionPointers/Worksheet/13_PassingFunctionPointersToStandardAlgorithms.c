/*
Passing Function Pointers to Standard Algorithms
Define a structure representing a record (e.g., struct Person { char name[30]; int age; }).
Implement multiple comparison functions for sorting (e.g., by name, by age).
Use the C standard library function qsort, passing these comparison functions as function pointers to sort an array of records in different ways.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Person{
    char name[30];
    int age;
};

int compareAge(const void *a, const void *b)
{
    return ((struct Person*)a)->age - ((struct Person*)b)->age;
}

int compareName(const void *a, const void *b)
{
    return strcmp(((struct Person*)a)->name, ((struct Person*)b)->name);
}