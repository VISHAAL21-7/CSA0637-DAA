/*
 * Experiment 42: Exact Sum Subset using Meet in the Middle
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void generateSubsetSums(int arr[], int n, int sums[], int *size) {
    *size = 1;
    sums[0] = 0;
    
    for (int i = 0; i < n; i++) {
        int currentSize = *size;
        for (int j = 0; j < currentSize; j++) {
            sums[*size] = sums[j] + arr[i];
            (*size)++;
        }
    }
}

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

bool binarySearch(int arr[], int n, int target) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (arr[mid] == target) return true;
        else if (arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return false;
}

bool meetInMiddleExact(int arr[], int n, int target) {
    int mid = n / 2;
    int leftSums[100000], rightSums[100000];
    int leftSize, rightSize;
    
    generateSubsetSums(arr, mid, leftSums, &leftSize);
    generateSubsetSums(arr + mid, n - mid, rightSums, &rightSize);
    
    qsort(rightSums, rightSize, sizeof(int), compare);
    
    for (int i = 0; i < leftSize; i++) {
        if (binarySearch(rightSums, rightSize, target - leftSums[i])) {
            return true;
        }
    }
    
    return false;
}

int main() {
    int set1[] = {1, 3, 9, 2, 7, 12};
    int target1 = 15;
    bool result1 = meetInMiddleExact(set1, 6, target1);
    
    printf("Test Case 1:\nSet: [1, 3, 9, 2, 7, 12], Exact Sum: %d\n", target1);
    printf("Exists subset summing to %d: %s\n\n", target1, result1 ? "true" : "false");
    
    int set2[] = {3, 34, 4, 12, 5, 2};
    int target2 = 15;
    bool result2 = meetInMiddleExact(set2, 6, target2);
    
    printf("Test Case 2:\nSet: [3, 34, 4, 12, 5, 2], Exact Sum: %d\n", target2);
    printf("Exists subset summing to %d: %s\n", target2, result2 ? "true" : "false");
    
    return 0;
}
