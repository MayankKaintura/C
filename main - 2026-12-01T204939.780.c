/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

// Define the enum for operation status
enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    char input[20];
    enum Status currentStatus;

    // Read the status string from the user
    if (scanf("%19s", input) != 1) {
        return 1;
    }

    // Map the input string to the corresponding enum value
    if (strcmp(input, "SUCCESS") == 0) {
        currentStatus = SUCCESS;
    } else if (strcmp(input, "FAILURE") == 0) {
        currentStatus = FAILURE;
    } else if (strcmp(input, "TIMEOUT") == 0) {
        currentStatus = TIMEOUT;
    } else {
        printf("Invalid status\n");
        return 1;
    }

    // Print messages based on the enum value
    switch (currentStatus) {
        case SUCCESS:
            printf("Operation succeeded\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }

    return 0;
}
