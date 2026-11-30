/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void printFirstNegativeInteger(int arr[], int n, int k) {
    // Queue to store indices of negative elements
    int queue[n];
    int front = 0, rear = 0;

    // Process the first window of size k
    for (int i = 0; i < k; i++) {
        if (arr[i] < 0) {
            queue[rear++] = i;
        }
    }

    // Print the first negative integer of the first window
    if (front < rear) {
        printf("%d ", arr[queue[front]]);
    } else {
        printf("0 ");
    }

    // Process the remaining windows
    for (int i = k; i < n; i++) {
        // Remove elements that are out of the current window
        while (front < rear && queue[front] <= i - k) {
            front++;
        }

        // Add the current element if it is negative
        if (arr[i] < 0) {
            queue[rear++] = i;
        }

        // Print the first negative integer for the current window
        if (front < rear) {
            printf("%d", arr[queue[front]]);
        } else {
            printf("0");
        }

        // Print space between outputs (avoid trailing space at the very end)
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    int n, k;

    // Input size of array
    printf("Enter the number of elements in the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int arr[n];

    // Input array elements
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input window size k
    printf("Enter window size k: ");
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("Invalid window size.\n");
        return 1;
    }

    printf("Output:\n");
    printFirstNegativeInteger(arr, n, k);

    return 0;
}
