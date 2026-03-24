/*
Question 6: Invalid Pointer Arithmetic
Task: Explain why the following code snippet is invalid and what would happen if you try to compile/run it:

int arr[5];
int *p1 = &arr[1];
int *p2 = &arr[3];
int *p3 = p1 + p2; // Invalid operation
Expected output:

Error: Cannot add two pointers in C. Pointer addition is not defined.
*/

Pointers store memory addresses, and adding two memory addresses has no logical meaning. 
In C, pointer arithmetic only allows:

Pointer + Integer

Pointer - Integer

Pointer - Pointer (to find distance between elements of the same array)

Therefore, the statement: int *p3 = p1 + p2; is not defined in C and will produce compiler error.