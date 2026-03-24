/*
10. Pointer Arithmetic on Struct Arrays
Goal: Access and modify an array of peripheral register structs using pointer arithmetic.
Activity:
struct Peripheral {
  uint8_t status;
  uint8_t control;
  uint16_t data;
};
Declare an array of 5 such structs.
Use a pointer to traverse and modify the array elements using pointer arithmetic.
*/

#include <stdio.h>
#include <stdint.h>

struct Peripheral {
    uint8_t status;
    uint8_t control;
    uint16_t data;
};

int main(){

    struct Peripheral p[5];
    struct Peripheral *ptr = p;

    for(int i = 0;i < 5;i++)
    {
        ptr[i].status = i;
        ptr[i].control = i+1;
        ptr[i].data = i*100;
    }

    for(int i = 0;i < 5; i++)
    {
        printf("Status:%d Control:%d Data:%d\n",
               (ptr+i)->status,
               (ptr+i)->control,
               (ptr+i)->data);
    }

    return 0;
}