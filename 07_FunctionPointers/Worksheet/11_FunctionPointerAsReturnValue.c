/*
Function Pointer as Return Value
Implement multiple arithmetic functions (add, subtract, multiply).
Write a function getOperation(char *name) that takes a string (like "add" or "subtract") and returns a pointer to the corresponding function.
Use this return value to perform the selected operation on user-provided numbers.
*/

#include <stdio.h>
#include <string.h>

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

int (*getOperation(char *name))(int, int)
{
    if(strcmp(name, "add") == 0)
    return add;
    if(strcmp(name, "sub") == 0)
    return sub;
    if(strcmp(name, "mul") == 0)
    return mul;
}

int main()
{
    char op[20];
    int a = 5, b = 3;

    scanf("%s", op);
    int (*func)(int, int) = getOperation(op);

    printf("Result = %d\n", func(a, b));
    return 0;
}