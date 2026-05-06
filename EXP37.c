/*
 * Experiment 37: Binary Search with Step-by-Step Tracking
 */

#include <stdio.h>

int binarySearchSteps(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    int step = 0;
    
    printf("Searching for %d in [", target);
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\nSteps:\n");
    
    while (left <= right) {
        step++;
        int mid = left + (right - left) / 2;
        
        printf("  Step %d: left=%d, right=%d, mid=%d, arr[mid]=%d\n",
               step, left, right, mid, arr[mid]);
        
        if (arr[mid] == target) {
            printf("  Found %d at index %d (0-indexed: %d)\n", target, mid + 1, mid);
            return mid;
        } else if (arr[mid] < target) {
            printf("  %d < %d, search right half\n", arr[mid], target);
            left = mid + 1;
        } else {
            printf("  %d > %d, search left half\n", arr[mid], target);
            right = mid - 1;
        }
    }
    
    printf("  %d not found in array\n", target);
    return -1;
}

int main() {
    int test1[] = {3, 9, 14, 19, 25, 31, 42, 47, 53};
    int target1 = 31;
    
    printf("========================================\n");
    printf("Test Case 1\n");
    printf("========================================\n");
    binarySearchSteps(test1, 9, target1);
    
    printf("\nNote on unsorted arrays:\n");
    printf("Binary search REQUIRES a sorted array. If array is unsorted:\n");
    printf("1. The algorithm may return incorrect results\n");
    printf("2. Performance would degrade to O(n) if we sort first\n");
    printf("3. Linear search would be more appropriate for unsorted data\n\n");
    
    int test2[] = {13, 19, 24, 29, 35, 41, 42};
    int target2 = 42;
    
    printf("========================================\n");
    printf("Test Case 2\n");
    printf("========================================\n");
    binarySearchSteps(test2, 7, target2);
    
    return 0;
}
