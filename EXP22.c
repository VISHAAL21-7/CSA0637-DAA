/*
 * Experiment 22: Kth Missing Positive Integer
 * Given sorted array and k, find kth missing positive integer.
 */

#include <stdio.h>
#include <stdbool.h>

int findKthMissing(int arr[], int n, int k) {
    int missingCount = 0;
    int current = 1;
    
    while (1) {
        bool found = false;
        for (int i = 0; i < n; i++) {
            if (arr[i] == current) {
                found = true;
                break;
            }
        }
        
        if (!found) {
            missingCount++;
            if (missingCount == k) {
                return current;
            }
        }
        current++;
    }
}

int main() {
    int arr1[] = {2, 3, 4, 7, 11};
    int k1 = 5;
    int result1 = findKthMissing(arr1, 5, k1);
    printf("Test Case 1:\n");
    printf("Array: [2, 3, 4, 7, 11], k = %d\n", k1);
    printf("Output: %d\n", result1);
    printf("Expected: 9\n");
    printf("Correct: %s\n\n", result1 == 9 ? "true" : "false");
    
    int arr2[] = {1, 2, 3, 4};
    int k2 = 2;
    int result2 = findKthMissing(arr2, 4, k2);
    printf("Test Case 2:\n");
    printf("Array: [1, 2, 3, 4], k = %d\n", k2);
    printf("Output: %d\n", result2);
    printf("Expected: 6\n");
    printf("Correct: %s\n", result2 == 6 ? "true" : "false");
    
    return 0;
}
