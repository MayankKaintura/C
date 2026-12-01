/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

int main() {
  
    // Open file in read mode
    FILE *fptr = fopen("file.txt", "r");  
  
    // Check if the file was opened successfully
    if (fptr == NULL) {  
        return 1;  
    }

    // Read and print each character from the file
    char ch;
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }

    // Close the file after reading
    fclose(fptr);  
    return 0;
}