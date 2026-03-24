/*
1. Structure vs Union in Embedded Systems
Goal
Understand how structures and unions differ in terms of memory layout, access, and use in embedded systems, particularly in data interpretation and memory saving.

Activity
Define a structure and a union with three different data types (e.g., char, int, float).
Print the size of each and compare.
Write values to each member and observe the behavior.
Map the union onto a byte buffer and visualize how different types share memory.
Document a scenario where only one data type is valid at a time (e.g., packet command structure).
Tip: Use sizeof() and printf() to track memory usage and value overlap.
*/

#include <stdio.h>
#include <string.h>

struct DataStruct
{
    char c;
    int i;
    float f;
};

union DataUnion
{
    char c;
    int i;
    float f;
};

int main()
{
    struct DataStruct s;
    union DataUnion u;

    printf("Size of structure: %lu bytes\n", sizeof(s));
    printf("Size of union: %lu bytes\n\n", sizeof(u));

    /* Writing values to structure members */
    s.c = 'A';
    s.i = 10;
    s.f = 3.14;

    printf("Structure values:\n");
    printf("c = %c\n", s.c);
    printf("i = %d\n", s.i);
    printf("f = %f\n\n", s.f);

    /* Writing values to union members */
    u.c = 'A';
    printf("Union after writing char:\n");
    printf("c = %c\n", u.c);

    u.i = 10;
    printf("\nUnion after writing int:\n");
    printf("i = %d\n", u.i);

    u.f = 3.14;
    printf("\nUnion after writing float:\n");
    printf("f = %f\n\n", u.f);

    /* Mapping union to byte buffer */
    unsigned char buffer[sizeof(union DataUnion)];
    memcpy(buffer, &u, sizeof(u));

    printf("Union memory as bytes:\n");
    for(int k = 0; k < sizeof(u); k++)
    {
        printf("%02X ", buffer[k]);
    }
    printf("\n");

    return 0;
}