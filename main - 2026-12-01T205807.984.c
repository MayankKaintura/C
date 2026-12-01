/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joiningDate;
};

int main() {
    struct Employee emp;

    // Input formatted to match: Employee: Raj | ID: 11 | Joining Date: 12 05 2020
    scanf("Employee: %49[^|] | ID: %d | Joining Date: %d %d %d", 
          emp.name, &emp.id, 
          &emp.joiningDate.day, &emp.joiningDate.month, &emp.joiningDate.year);

    // Remove trailing space from name if present
    int i = 0;
    while (emp.name[i] != '\0') i++;
    if (i > 0 && emp.name[i - 1] == ' ') {
        emp.name[i - 1] = '\0';
    }

    // Output formatted to match: Name: Raj | ID: 11 | Joining Date: 12/05/2020
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n", 
           emp.name, emp.id, 
           emp.joiningDate.day, emp.joiningDate.month, emp.joiningDate.year);

    return 0;
}
