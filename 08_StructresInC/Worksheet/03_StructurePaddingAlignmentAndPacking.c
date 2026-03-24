/*
3. Structure Padding, Alignment, and Packing
Goal
Understand how padding affects structure size and how to control layout using packing directives.

Activity
Log Session a structure with mixed data types (char, int, short).
Check the size and member offsets using sizeof() and pointer arithmetic.
Reorder members to reduce padding and observe the change in size.
Use #pragma pack(1) and compare memory layout.
Simulate a communication packet where field alignment matters.
Tip: Use offsetof() macro to determine the byte offset of each field.

*/

#include <stdio.h>
#include <stddef.h>

struct Example
{
    char a;
    int b;
    short c;
};

#pragma pack(1)
struct PackedExample
{
    char a;
    int b;
    short c;
};

int main()
{
    printf("Normal structure size: %lu\n", sizeof(struct Example));
    printf("Packed structure size: %lu\n", sizeof(struct PackedExample));

    printf("Offsets:\n");
    printf("a : %lu\n", offsetof(struct Example, a));
    printf("b : %lu\n", offsetof(struct Example, b));
    printf("c : %lu\n", offsetof(struct Example, c));

    return 0;
}