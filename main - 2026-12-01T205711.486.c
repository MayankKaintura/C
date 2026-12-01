/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

// Define the Student structure
struct Student {
    char name[50];
    int roll;
    int marks;
};

// Function that accepts a structure as a parameter and prints its members
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll, s.marks);
}

int main() {
    struct Student s1;

    // Read input values
    scanf("%s %d %d", s1.name, &s1.roll, &s1.marks);

    // Pass the structure to the function
    printStudent(s1);

    return 0;
}
