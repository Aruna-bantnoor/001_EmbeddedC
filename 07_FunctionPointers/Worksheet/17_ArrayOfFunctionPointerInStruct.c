/*
Array of Function Pointers in a Structure
Define a structure (e.g., Calculator) that contains an array of function pointers for operations (add, subtract, multiply).
Instantiate the structure and use it to call the various operations on input values, demonstrating how the structure can perform different calculations.
*/

#include <stdio.h>

struct Calculator
{
    int (*ops[3])(int, int);
};

int add(int a,int b)
{ 
    return a+b; 
}
int sub(int a,int b)
{ 
    return a-b; 
}
int mul(int a,int b)
{
     return a*b; 
}

int main()
{
    struct Calculator calc={{add, sub, mul}};

    printf("%d\n",calc.ops[0](5,3));
}