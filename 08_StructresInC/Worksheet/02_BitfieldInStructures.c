/*
2. Bit-fields in Structures
Goal
Learn to define and use bit-fields to manage individual bits for hardware register simulation.

Activity
Log Session a structure using bit-fields to represent an 8-bit status register.
Assign values to specific flags.
Log Session a mock register with error, ready, and mode bits.
Write code to toggle specific flags without using bitwise operators.
Reflect on how compilers handle ordering and alignment of bit-fields.
Tip: Bit-fields may behave differently on different compilers—don't assume portability.

*/

#include <stdio.h>

struct StatusRegister
{
    unsigned ready: 1;
    unsigned error: 1;
    unsigned mode: 2;
    unsigned reserved: 4;
};

int main()
{
    struct StatusRegister reg = {0};

    reg.ready = 1;
    reg.error = 0;
    reg.mode = 2;

    printf("Ready: %d\n", reg.ready);
    printf("Error: %d\n", reg.error);
    printf("Mode: %d\n", reg.mode);

    reg.error = !reg.error;

    printf("Error toggled: %d\n", reg.error);

    return 0;
}