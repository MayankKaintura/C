/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

// Define the enum for user roles
enum UserRole {
    ADMIN,
    USER,
    GUEST
};

int main() {
    // Declare a variable of type enum UserRole and assign a value
    enum UserRole currentRole = ADMIN;

    // Display a message based on the role
    switch (currentRole) {
        case ADMIN:
            printf("Welcome, Admin! You have full system access.\n");
            break;
        case USER:
            printf("Welcome, User! You can access standard features.\n");
            break;
        case GUEST:
            printf("Welcome, Guest! You have view-only access.\n");
            break;
        default:
            printf("Invalid role assigned.\n");
            break;
    }

    return 0;
}
