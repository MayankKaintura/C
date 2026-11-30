/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

void printKMax(int arr[], int n, int k) {
    // Array to simulate a deque storing indices
    int *deque = (int *)malloc(n * sizeof(int));
    int front = 0, rear = -1;

    // Process the first k elements (first window)
    for (int i = 0; i < k; i++) {
        // Remove elements smaller than the current element from the rear
        while (front <= rear && arr[i] >= arr[deque[rear]]) {
            rear--;
        }
        // Add current element's index at the rear
        deque[++rear] = i;
    }

    // Process the remaining elements from index k to n-1
    for (int i = k; i < n; i++) {
        // The element at the front is the largest of the previous window
        printf("%d ", arr[deque[front]]);

        // Remove indices that are out of the current window
        while (front <= rear && deque[front] <= i - k) {
            front++;
        }

        // Remove all elements smaller than the currently added element
        while (front <= rear && arr[i] >= arr[deque[rear]]) {
            rear--;
        }

        // Add current element's index at the rear
        deque[++rear] = i;
    }

    // Print the maximum element of the last window
    if (front <= rear) {
        printf("%d\n", arr[deque[front]]);
    }

    free(deque);
}

int main() {
    int n, k;

    printf("Enter the number of elements in the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter window size k: ");
    scanf("%d", &k);

    if (k > 0 && k <= n) {
        printKMax(arr, n, k);
    } else {
        printf("Invalid window size.\n");
    }

    free(arr);
    return 0;
}
