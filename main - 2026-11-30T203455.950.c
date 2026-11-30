/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    FILE *file;
    char name[100];
    int age;

    // Open the file in write mode
    file = fopen("info.txt", "w");

    // Check if the file was created/opened successfully
    if (file == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    // Take user input
    printf("Enter Name: ");
    scanf(" %[^\n]", name); // Reads full name including spaces

    printf("Enter Age: ");
    scanf("%d", &age);

    // Write data to the file using fprintf()
    fprintf(file, "Name: %s\nAge: %d\n", name, age);

    // Close the file
    fclose(file);

    // Display confirmation message
    printf("File created successfully! Data written to info.txt\n");

    return 0;
}
