/*
10. tructure Declaration and Initialization
Goal
Understand the proper way to declare and initialize structures using multiple techniques and best practices.

Activity
Declare structure variables globally, locally, and statically.
Use designated initializers for clarity.
Use typedef to create aliases for complex structures.
Discuss structure initialization in embedded register mapping.
Tip: Static initialization is preferred for compile-time register definitions.
*/

#include <stdio.h>

typedef struct{
    int id;
    float temp;
}Sensor;

Sensor globalSensor = {1, 25.0};

int main()
{
    Sensor localSensor = {2, 30.0};

    static Sensor staticSensor = {3, 28.0};

    Sensor s = {.id = 4, .temp = 22.5};

    printf("%d %f\n", s.id, s.temp);

    return 0;
}