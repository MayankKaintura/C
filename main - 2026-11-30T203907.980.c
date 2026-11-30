/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *srcFile, *destFile;
    char srcName[100], destName[100];
    int ch;

    // Get filenames from the user
    printf("Enter source filename: ");
    scanf("%99s", srcName);

    printf("Enter destination filename: ");
    scanf("%99s", destName);

    // Open source file in read mode
    srcFile = fopen(srcName, "r");
    if (srcFile == NULL) {
        printf("Error: Cannot open source file %s\n", srcName);
        return 1;
    }

    // Open destination file in write mode
    destFile = fopen(destName, "w");
    if (destFile == NULL) {
        printf("Error: Cannot open destination file %s\n", destName);
        fclose(srcFile);
        return 1;
    }

    // Copy content character by character until End of File (EOF)
    while ((ch = fgetc(srcFile)) != EOF) {
        fputc(ch, destFile);
    }

    printf("File copied successfully to %s\n", destName);

    // Close both files
    fclose(srcFile);
    fclose(destFile);

    return 0;
}
