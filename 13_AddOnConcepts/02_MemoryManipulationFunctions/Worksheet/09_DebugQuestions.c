/*
Debug This

Find and fix the issue(s) in the following code snippets.

1)char src[] = "hello";
char* dst;
memcpy(dst, src, strlen(src));

2)int arr[5];
memset(arr, 0, 5);

3)char name[] = "John";
if(memcmp(name, "John", 4))
    printf("Same\n");


*/

1. dst is an uninitialized pointer.
It does not point to valid memory, so memcpy() will cause a segmentation fault.
Also strlen(src) does not copy the null character \0.

#include <stdio.h>
#include <string.h>

int main() 
{
    char src[] = "hello";
    char dst[6];

    memcpy(dst, src, strlen(src) + 1);

    printf("%s\n", dst);
    return 0;
}

Fix
Allocate memory for dst
Copy strlen(src) + 1 to include null terminator


2. memset() works in bytes, not elements.
arr contains:
5 integers
If an integer is 4 bytes, total memory is:
5 x 4 = 20 bytes
But the code initializes only 5 bytes, leaving the rest uninitialized.

Fixed code:
int arr[5];
memset(arr, 0, sizeof(arr));

3. memcmp() returns:
0 → equal
non-zero → not equal

But the condition checks non-zero, meaning not equal.
So the logic is reversed.

Fixed code:
#include <stdio.h>
#include <string.h>

char name[] = "John";

if(memcmp(name, "John", 4) == 0)
    printf("Same\n");