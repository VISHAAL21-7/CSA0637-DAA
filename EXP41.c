/*
 * Experiment 41: Meet in the Middle Technique
 * Find subset closest to target sum.
 */

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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

int meetInMiddleClosest(int arr[], int n, int target) {
    int mid = n / 2;
    int leftSums[100000], rightSums[100000];
    int leftSize, rightSize;
    
    generateSubsetSums(arr, mid, leftSums, &leftSize);
    generateSubsetSums(arr + mid, n - mid, rightSums, &rightSize);
    
    qsort(leftSums, leftSize, sizeof(int), compare);
    qsort(rightSums, rightSize, sizeof(int), compare);
    
    int closestSum = INT_MAX;
    
    for (int i = 0; i < leftSize; i++) {
        int remaining = target - leftSums[i];
        
        int lo = 0, hi = rightSize - 1;
        while (lo <= hi) {
            int midIdx = (lo + hi) / 2;
            int total = leftSums[i] + rightSums[midIdx];
            
            if (abs(target - total) < abs(target - closestSum)) {
                closestSum = total;
            }
            
            if (total < target) lo = midIdx + 1;
            else if (total > target) hi = midIdx - 1;
            else return total;
        }
    }
    
    return closestSum;
}

int main() {
    int set1[] = {45, 34, 4, 12, 5, 2};
    int target1 = 42;
    int result1 = meetInMiddleClosest(set1, 6, target1);
    
    printf("Test Case 1:\nSet: [45, 34, 4, 12, 5, 2], Target: %d\n", target1);
    printf("Closest subset sum: %d\n\n", result1);
    
    int set2[] = {1, 3, 2, 7, 4, 6};
    int target2 = 10;
    int result2 = meetInMiddleClosest(set2, 6, target2);
    
    printf("Test Case 2:\nSet: [1, 3, 2, 7, 4, 6], Target: %d\n", target2);
    printf("Closest subset sum: %d\n", result2);
    
    return 0;
}
