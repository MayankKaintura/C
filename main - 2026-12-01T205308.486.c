/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN,
    COUNT // Helper constant to track the total number of items
};

int main() {
    // Array of strings matching the enum order
    const char *lightNames[] = {
        "RED",
        "YELLOW",
        "GREEN"
    };

    // Loop through all enum values
    for (int i = RED; i < COUNT; i++) {
        printf("%s=%d\n", lightNames[i], i);
    }

    return 0;
}
