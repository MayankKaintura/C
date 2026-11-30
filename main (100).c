/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n;

    // Input the size of the array
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int arr[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize max_so_far and current_max with the first element
    // This naturally handles cases where all elements are negative
    int max_so_far = arr[0];
    int current_max = arr[0];

    // Apply Kadane's Algorithm
    for (int i = 1; i < n; i++) {
        // Decide whether to extend the existing subarray or start a new one
        if (arr[i] > current_max + arr[i]) {
            current_max = arr[i];
        } else {
            current_max = current_max + arr[i];
        }

        // Update the global maximum if the current subarray sum is larger
        if (current_max > max_so_far) {
            max_so_far = current_max;
        }
    }

    // Print the result
    printf("%d\n", max_so_far);

    return 0;
}
