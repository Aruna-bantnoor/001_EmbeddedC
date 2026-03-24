/*
7. Nested Structures and Arrays within Structures
Goal
Explore how to organize complex data using nested structures and how to embed arrays inside structures for buffer management.

Activity
Log Session a structure with another structure as a member.
Log Session an array of structures to hold multiple sensor values.
Include arrays within a structure to buffer a set of samples.
Model a protocol layer with header and payload sub-structures.
Tip: Use typedef to simplify nested structure declarations.
*/

#include <stdio.h>

struct Sensor{
    int id;
    float value;
};

struct System{
    struct Sensor sensors[3];
};

int main()
{
    struct System sys = { {{1, 25.5}, {2, 26.0}, {3, 24.8}}};

    for(int i = 0; i < 3; i++)
    {
        printf("Sensor %d: %f\n", sys.sensors[i].id, sys.sensors[i].value);
    }

    return 0;
}