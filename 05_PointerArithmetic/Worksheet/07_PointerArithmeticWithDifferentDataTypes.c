/*
Question 7: Pointer Arithmetic with Different Data Types
Task: Log Session a double array and use pointer arithmetic to print the second element. Explain how pointer arithmetic differs for double compared to int.

Sample data:
double darr[] = {1.1, 2.2, 3.3};
Expected output:
Second element is 2.2
Explanation:
Pointer increments by the size of double (usually 8 bytes), so moving pointer by 1 points to the next double element
*/

#include <stdio.h>

int main()
{
    char c[] = {'A', 'B', 'C', 'D'};
    char *cp = c;
    double darr[] = {1.1, 2.2, 3.3};
    double *p = darr;   
    cp = cp + 1;
    p = p + 1;          
    printf("Second element is %c\n", *cp);
    printf("Second element is %lf\n", *p);

    return 0;
}

/*Explanation

p initially points to darr[0] (1.1).

When we do p + 1, the pointer moves to the next element of the same type.

Since the pointer type is double*, it moves by sizeof(double) bytes.
So:

int *p; p + 1 → moves 4 bytes

double *p; p + 1 → moves 8 */