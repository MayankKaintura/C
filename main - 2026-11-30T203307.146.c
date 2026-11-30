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
    printf("Enter the size of the array (n): ");
    scanf("%d", &n);
    
    int nums[n];
    int actual_sum = 0;
    
    // Input array elements and calculate their sum
    printf("Enter %d elements (between 0 and %d): ", n, n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        actual_sum += nums[i];
    }
    
    // Expected sum of numbers from 0 to n
    int expected_sum = n * (n + 1) / 2;
    
    // The difference gives the missing number
    int missing_number = expected_sum - actual_sum;
    
    printf("%d\n", missing_number);
    
    return 0;
}
