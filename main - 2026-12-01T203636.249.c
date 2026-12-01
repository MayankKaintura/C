/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

int compareChars(const void *a, const void *b) {
    return (*(char *)a - *(char *)b);
}

bool IsAnagram(const char *a, const char *b) {
    if (strlen(a) != strlen(b)) return false;

    char arr1[100], arr2[100];
    strcpy(arr1, a);
    strcpy(arr2, b);

    qsort(arr1, strlen(arr1), sizeof(char), compareChars);
    qsort(arr2, strlen(arr2), sizeof(char), compareChars);

    return strcmp(arr1, arr2) == 0;
}

int main() {
    printf("%s\n", IsAnagram("listen", "silent") ? "true" : "false");
    return 0;
}