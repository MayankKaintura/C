/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, target;

    // Input the size of the array
    if (scanf("%d", &n) != 1) return 1;

    int nums[n];

    // Input the array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Input the target value
    scanf("%d", &target);

    // Check every pair of distinct indices
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return 0; // Exit immediately once the pair is found
            }
        }
    }

    // Print -1 -1 if no valid pair exists
    printf("-1 -1\n");

    return 0;
}
