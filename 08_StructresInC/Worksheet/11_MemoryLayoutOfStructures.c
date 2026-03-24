/*
11. Memory Layout of Structures
Goal
Analyze the internal memory layout of structures, including padding, alignment, and impact on memory optimization.

Activity
Define a structure and use sizeof() to observe unexpected sizes.
Use different data type orderings and compare structure size.
Simulate structure layout for peripheral memory mapping.
Apply structure packing using #pragma and compare memory efficiency.
 
Tip: Misaligned structures can cause performance hits on some architectures.
*/

#include <stdio.h>

struct Example
{
    char a;
    int b;
    char c;
};

int main()
{
    printf("Size: %lu\n", sizeof(struct Example));

    return 0;
}