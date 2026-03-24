/*
Write a program to perform the following operations on the Least and Most Significant Bits (LSB/MSB) of a given integer:
Set the LSB to 1
Clear the LSB (set to 0)
Toggle the LSB
Set the MSB to 1
Clear the MSB (set to 0)
Toggle the MSB
Set a specific bit to 1
Clear a specific bit
Toggle a specific bit
*/

#include <stdio.h>

// Function to set a specific bit
int set_bit(int num, int pos) 
{
    return num | (1 << pos);
}

// Function to clear a specific bit
int clear_bit(int num, int pos) 
{
    return num & ~(1 << pos);
}

// Function to toggle a specific bit
int toggle_bit(int num, int pos) 
{
    return num ^ (1 << pos);
}

// Function to find the position of the MSB (0-indexed)
int msb_position(int num) 
{
    int pos = 0;
    while (num = num >> 1) 
    {
        pos++;
    }
    return pos;
}

int main() 
{
    int num, pos;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Original number: %d\n", num);

    // LSB operations
    printf("Set LSB: %d\n", set_bit(num, 0));
    printf("Clear LSB: %d\n", clear_bit(num, 0));
    printf("Toggle LSB: %d\n", toggle_bit(num, 0));

    // MSB operations
    int msb = msb_position(num);  // position of most significant bit
    printf("MSB position: %d\n", msb);
    printf("Set MSB: %d\n", set_bit(num, msb));
    printf("Clear MSB: %d\n", clear_bit(num, msb));
    printf("Toggle MSB: %d\n", toggle_bit(num, msb));

    // Specific bit operations
    printf("Enter the bit position (0 for LSB): ");
    scanf("%d", &pos);

    printf("Set bit %d: %d\n", pos, set_bit(num, pos));
    printf("Clear bit %d: %d\n", pos, clear_bit(num, pos));
    printf("Toggle bit %d: %d\n", pos, toggle_bit(num, pos));

    return 0;
}