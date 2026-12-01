/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

enum Operation {
    ADD,
    SUBTRACT,
    MULTIPLY,
    INVALID
};

int main() {
    char opStr[20];
    int num1, num2;
    enum Operation choice;

    // Read the operation string and two integers
    if (scanf("%19s %d %d", opStr, &num1, &num2) != 3) {
        return 1;
    }

    // Map the input string to the corresponding enum value
    if (strcmp(opStr, "ADD") == 0) {
        choice = ADD;
    } else if (strcmp(opStr, "SUBTRACT") == 0) {
        choice = SUBTRACT;
    } else if (strcmp(opStr, "MULTIPLY") == 0) {
        choice = MULTIPLY;
    } else {
        choice = INVALID;
    }

    // Perform the operation using switch
    switch (choice) {
        case ADD:
            printf("%d\n", num1 + num2);
            break;
        case SUBTRACT:
            printf("%d\n", num1 - num2);
            break;
        case MULTIPLY:
            printf("%d\n", num1 * num2);
            break;
        default:
            printf("Invalid operation\n");
            break;
    }

    return 0;
}
