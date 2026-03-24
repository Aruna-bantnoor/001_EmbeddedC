/*
What are the functions of bitwise operators AND, OR, XOR, and shift operations?
*/

1. Bitwise operations

a) Bitwise AND : If both the inputs are same, then output will be TRUE, else the output will be FALSE.
b) Bitwise OR : If any one of the input is TRUE, then output will be TRUE, else the output will be FALSE.
c) Bitwise XOR : If both the inputs are same, then output will be TRUE, else output will be FALSE.

2. Shift operations

a) Left shift : Shifting the bits of a number number to left, where LSBs will be removed and replaced with 0s.
   It is the efficient way of multiplying with 2 power values.
b) Right shift : Shifting the bits of a number to right, where MSBs will be removed and replaced with 0 or previous
   MSB based on the type of Right shift.
   Types:
   Unsigned Right Shift : Performed only on the positive numbers, the MSBs moved to right will be replaced with 0s.
   Signed Right Shift : Performed for both positive and negative numbers, MSBs moved to right will be replaced with previous MSBs.
   Right shifting is the efficient way of dividing with 2 power values.