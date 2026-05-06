/*
 * Experiment 23: Find Peak Element
 * Binary search approach to find peak element in O(log n) time.
 */

#include <stdio.h>
#include <stdbool.h>

int findPeakElement(int nums[], int n) {
    int left = 0, right = n - 1;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] > nums[mid + 1]) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    
    return left;
}

bool isValidPeak(int nums[], int n, int idx) {
    bool leftOk = (idx == 0) || (nums[idx] > nums[idx - 1]);
    bool rightOk = (idx == n - 1) || (nums[idx] > nums[idx + 1]);
    return leftOk && rightOk;
}

int main() {
    int test1[] = {1, 2, 3, 1};
    int n1 = 4;
    int peak1 = findPeakElement(test1, n1);
    printf("Test Case 1:\n");
    printf("Input: [1, 2, 3, 1]\n");
    printf("Peak index: %d, Value: %d\n", peak1, test1[peak1]);
    printf("Is valid peak: %s\n\n", isValidPeak(test1, n1, peak1) ? "true" : "false");
    
    int test2[] = {1, 2, 1, 3, 5, 6, 4};
    int n2 = 7;
    int peak2 = findPeakElement(test2, n2);
    printf("Test Case 2:\n");
    printf("Input: [1, 2, 1, 3, 5, 6, 4]\n");
    printf("Peak index: %d, Value: %d\n", peak2, test2[peak2]);
    printf("Is valid peak: %s\n", isValidPeak(test2, n2, peak2) ? "true" : "false");
    
    return 0;
}
