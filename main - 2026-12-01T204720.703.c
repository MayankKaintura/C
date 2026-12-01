/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

// Define enum for traffic lights
enum TrafficLight {
    RED,
    YELLOW,
    GREEN,
    INVALID
};

int main() {
    char input[20];
    enum TrafficLight light;

    // Read input string
    scanf("%s", input);

    // Map string input to enum value
    if (strcmp(input, "RED") == 0) {
        light = RED;
    } else if (strcmp(input, "YELLOW") == 0) {
        light = YELLOW;
    } else if (strcmp(input, "GREEN") == 0) {
        light = GREEN;
    } else {
        light = INVALID;
    }

    // Print action based on enum value
    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid Input\n");
            break;
    }

    return 0;
}
