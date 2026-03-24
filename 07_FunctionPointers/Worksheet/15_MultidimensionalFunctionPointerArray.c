/*
Multi-dimensional Function Pointer Array
Define arithmetic functions for both int and float types (e.g., intAdd, floatAdd).
Organize the function pointers in a two-dimensional array:
First dimension: operation type (arithmetic, bitwise)
Second dimension: data type (int, float)
Demonstrate calling the correct function based on selected type and operation.
*/

#include <stdio.h>

/* Integer operations */
int intAdd(int a, int b) {
    return a + b;
}

int intAnd(int a, int b) {
    return a & b;
}

/* Float operations */
float floatAdd(float a, float b) {
    return a + b;
}

/* Dummy function for unsupported operation */
float floatDummy(float a, float b) {
    printf("Bitwise operation not valid for float\n");
    return 0;
}

int main() {

    /* Function pointer arrays */
    int (*intOps[2])(int,int) = {intAdd, intAnd};
    float (*floatOps[2])(float,float) = {floatAdd, floatDummy};

    int operation, datatype;

    printf("Select Operation:\n");
    printf("0 - Arithmetic\n1 - Bitwise\n");
    scanf("%d",&operation);

    printf("Select Data Type:\n");
    printf("0 - int\n1 - float\n");
    scanf("%d",&datatype);

    if(datatype == 0) {
        int a,b;
        printf("Enter two integers: ");
        scanf("%d %d",&a,&b);

        int result = intOps[operation](a,b);
        printf("Result = %d\n",result);
    }
    else {
        float a,b;
        printf("Enter two floats: ");
        scanf("%f %f",&a,&b);

        float result = floatOps[operation](a,b);
        printf("Result = %f\n",result);
    }

    return 0;
}