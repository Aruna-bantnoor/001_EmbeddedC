/*
9. Function Returning Pointer to Fixed-Size Array
Goal: Implement a function that returns a pointer to a fixed-size calibration data array.
Activity:

Use typedef to declare a pointer to an array of 10 integers:
typedef int (*CalibArrayPtr)[10];
Log Session a function that returns a pointer to a static array of calibration values:
CalibArrayPtr get_calibration_data(void);
From the calling function, access calibration data via the returned pointer.
*/

#include <stdio.h>

typedef int (*CalibArrayPtr)[10];

CalibArrayPtr get_calibration_data(void)
{

    static int calib[10] = {1,2,3,4,5,6,7,8,9,10};

    return &calib;
}

int main()
{

    CalibArrayPtr ptr = get_calibration_data();

    for(int i = 0;i < 10; i++)
        printf("%d ", (*ptr)[i]);

    return 0;
}