/*
3. Working with Const and Volatile Pointers
Goal: Demonstrate how const and volatile qualifiers affect pointer behavior in hardware register access.
Activity:

Define a dummy hardware register address using #define:
#define REG_BASE 0x40000000
Declare pointers with different qualifiers:
volatile uint32_t *reg_modifiable = (uint32_t *)REG_BASE;
const uint32_t *reg_readonly = (const uint32_t *)REG_BASE;
const volatile uint32_t *reg_const_volatile = (const volatile uint32_t *)REG_BASE;
Attempt to write to and read from each pointer and note compiler behavior.
*/

#include <stdio.h>
#include <stdint.h>

#define REG_BASE 0x40000000

int main() {

    volatile uint32_t *reg_modifiable = (uint32_t *)REG_BASE;
    const uint32_t *reg_readonly = (const uint32_t *)REG_BASE;
    const volatile uint32_t *reg_const_volatile = (const volatile uint32_t *)REG_BASE;

    *reg_modifiable = 10;  
    printf("Value: %u\n", *reg_modifiable);

    // *reg_readonly = 20;  // compiler error (read-only)

    printf("Read only value: %u\n", *reg_readonly);
    printf("Const volatile value: %u\n", *reg_const_volatile);

    return 0;
}