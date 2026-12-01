/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

// Define the structure for a Student
struct Student {
    char name[50];
    int roll;
    int marks;
};

// Function that accepts an array of structures and returns the top student's structure
struct Student getTopStudent(struct Student s[], int n) {
    struct Student top = s[0]; // Assume the first student has the highest marks initially

    for (int i = 1; i < n; i++) {
        if (s[i].marks > top.marks) {
            top = s[i]; // Update top student if a higher mark is found
        }
    }

    return top; // Return the entire structure
}

int main() {
    int n;
    
    // Read number of students
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    struct Student students[n];

    // Read details for each student
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].roll, &students[i].marks);
    }

    // Call the function and store the returned structure
    struct Student topStudent = getTopStudent(students, n);

    // Print the output matching the sample format
    printf("Top Student: %s | Roll: %d | Marks: %d\n", topStudent.name, topStudent.roll, topStudent.marks);

    return 0;
}
