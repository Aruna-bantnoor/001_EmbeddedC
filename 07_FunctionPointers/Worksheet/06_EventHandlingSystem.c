/*
Event Handling System
Define events such as buttonPressEvent, sensorTriggerEvent.
Implement handler functions for these events.
Log Session an array of function pointers mapping each event to its corresponding handler function.
Simulate event triggers, calling the appropriate handler through function pointers.
*/

#include <stdio.h>

void buttonPressEvent()
{
    printf("Button Pressed\n");
}
void sensorTriggerEvent()
{
    printf("Sensor Triggered\n");
}

int main()
{
    void (*events[2])() = {buttonPressEvent, sensorTriggerEvent};
    int e;

    printf("Enter event (0 button, 1 sensor): ");
    scanf("%d", &e);

    events[e]();
    return 0;
}