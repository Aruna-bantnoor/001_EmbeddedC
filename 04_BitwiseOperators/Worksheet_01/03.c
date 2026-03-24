/*
Write a program to modify specific portions of a given integer:
Set all bits in the Least Significant Byte (LSB) to 1
Set all bits in the Most Significant Byte (MSB) to 1
Set all bits in the Least Significant Nibble to 1
Set all bits in the Most Significant Nibble to 1
Set n bits to 1 (user input)
Clear n bits (set to 0), with n as input
Toggle n bits (user input)
*/

#include <stdio.h>

// Set n bits from LSB
int set_n_bits(int num, int n) 
{
    return num | ((1 << n) - 1);
}

// Clear n bits from LSB
int clear_n_bits(int num, int n) 
{
    return num & ~((1 << n) - 1);
}

// Toggle n bits from LSB
int toggle_n_bits(int num, int n) 
{
    return num ^ ((1 << n) - 1);
}

// Set all bits in LSB byte (lowest 8 bits)
int set_lsb(int num) 
{
    return num | 0xFF;
}

// Set all bits in MSB byte (highest 8 bits of 32-bit int)
int set_msb(int num) 
{
    return num | (0xFF << 24);
}

// Set all bits in least significant nibble (4 bits)
int set_lsnibble(int num) 
{
    return num | 0xF;
}

// Set all bits in most significant nibble (highest 4 bits of 32-bit int)
int set_msnibble(int num) 
{
    return num | (0xF << 28);
}

int main() 
{
    unsigned int num; 
    int n;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Original number: %d\n", num);

    // LSB and MSB byte operations
    printf("Set LSB byte: %d\n", set_lsb(num));
    printf("Set MSB byte: %d\n", set_msb(num));

    // Nibble operations
    printf("Set least significant nibble: %d\n", set_lsnibble(num));
    printf("Set most significant nibble: %d\n", set_msnibble(num));

    // n-bit operations
    printf("Enter number of bits to set from LSB: ");
    scanf("%d", &n);
    printf("Set %d bits from LSB: %d\n", n, set_n_bits(num, n));

    printf("Enter number of bits to clear from LSB: ");
    scanf("%d", &n);
    printf("Clear %d bits from LSB: %d\n", n, clear_n_bits(num, n));

    printf("Enter number of bits to toggle from LSB: ");
    scanf("%d", &n);
    printf("Toggle %d bits from LSB: %d\n", n, toggle_n_bits(num, n));

    return 0;
}