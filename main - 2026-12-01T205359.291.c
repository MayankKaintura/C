/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    enum Gender gender;
};

int main() {
    char input[50];
    struct Person p;

    if (scanf("%49s", input) == 1) {
        if (strcmp(input, "Gender=MALE") == 0) {
            p.gender = MALE;
        } else if (strcmp(input, "Gender=FEMALE") == 0) {
            p.gender = FEMALE;
        } else {
            p.gender = OTHER;
        }

        switch (p.gender) {
            case MALE:
                printf("Male\n");
                break;
            case FEMALE:
                printf("Female\n");
                break;
            case OTHER:
                printf("Other\n");
                break;
        }
    }

    return 0;
}
