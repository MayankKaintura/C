/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n;

    // Input size of the array
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 1) {
        return 0;
    }

    int nums[n];
    // Assuming elements are non-negative integers up to 100000
    // Using static/zero-initialized array for O(1) lookup
    int seen[100001] = {0}; 

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Single iteration to find the repeated element
    for (int i = 0; i < n; i++) {
        if (seen[nums[i]] == 1) {
            printf("%d\n", nums[i]);
            return 0;
        }
        seen[nums[i]] = 1;
    }

    return 0;
}
