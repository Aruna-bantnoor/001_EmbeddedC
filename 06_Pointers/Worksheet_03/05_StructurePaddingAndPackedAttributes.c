/*
5. Structure Padding and Packed Attributes
Goal: Analyze memory layout and size differences of structs with and without packing for peripheral registers.
Activity:

Define a structure containing char, int, and short fields:
struct PeripheralRegs {
  char status;
  int control;
  short error;
};
Print the total size of the structure and the offsets of each member using offsetof().
Redefine the structure with _attribute_((packed)) and compare sizes and offsets.
*/

#include <stdio.h>
#include <stddef.h>
struct PeripheralRegs{
    char status;
    int control;
    short error;
};

struct __attribute__((packed)) PackedPeripheralRegs
{
    char status;
    int contro;
    short error;
};

int main()
{
    printf("Noraml struct size: %lu\n", sizeof(struct PeripheralRegs));
    printf("status offset: %lu\n", offsetof(struct PeripheralRegs, status));
    printf("Control offset: %lu\n", offsetof(struct PeripheralRegs, control));
    printf("error offset: %lu\n", offsetof(struct PeripheralRegs, error));

    printf("\nPacked struct size: %lu\n", sizeof(struct PackedPeripheralRegs));
    return 0;
}