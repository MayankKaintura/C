/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    int marks;
};

int main() {
    int n, i, topperIndex = 0;

    // Read the number of students
    scanf("%d", &n);

    struct Student students[n];

    // Read details for each student
    for (i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].rollNo, &students[i].marks);
    }

    // Find the index of the student with the highest marks
    for (i = 1; i < n; i++) {
        if (students[i].marks > students[topperIndex].marks) {
            topperIndex = i;
        }
    }

    // Print the topper's details
    printf("Topper: %s (Marks: %d)\n", students[topperIndex].name, students[topperIndex].marks);

    return 0;
}
