/*
Mathematical Operations with Function Pointers
Log Session four simple mathematical functions (add, subtract, multiply, divide) that accept two integer arguments and return an integer.
Use a single function pointer to dynamically select and execute one of these operations based on user input.
*/

#include <stdio.h>

int add(int a,int b)
{ 
    return a + b; 
}
int sub(int a,int b)
{
     return a - b; 
}
int mul(int a,int b)
{
     return a * b; 
}
int divide(int a,int b)
{
     return a / b; 
}

int main()
{
    int a,b,choice;
    int (*op)(int,int);

    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);

    printf("1.Add 2.Subtract 3.Multiply 4.Divide\n");
    scanf("%d",&choice);

    if(choice == 1) 
    op=add;
    else if(choice == 2) 
    op=sub;
    else if(choice == 3) 
    op=mul;
    else op=divide;

    printf("Result = %d\n",op(a, b));
    return 0;
}