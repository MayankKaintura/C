/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char *s) {
    int lastIndex[256]; // Stores the last seen index of every ASCII character
    for (int i = 0; i < 256; i++) {
        lastIndex[i] = -1;
    }

    int maxLength = 0;
    int start = 0; // Left pointer of the sliding window

    for (int end = 0; s[end] != '\0'; end++) {
        unsigned char currentChar = s[end];

        // If the character was seen inside the current window, move 'start'
        if (lastIndex[currentChar] >= start) {
            start = lastIndex[currentChar] + 1;
        }

        // Update the last seen index of the current character
        lastIndex[currentChar] = end;

        // Calculate current window length and update maxLength
        int currentLength = end - start + 1;
        if (currentLength > maxLength) {
            maxLength = currentLength;
        }
    }

    return maxLength;
}

int main() {
    char s[100005];

    // Read the input string
    if (scanf("%100004s", s) == 1) {
        int result = lengthOfLongestSubstring(s);
        printf("%d\n", result);
    }

    return 0;
}
