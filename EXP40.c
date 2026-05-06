/*
 * Experiment 40: Median of Medians Algorithm
 * Finds k-th smallest element in O(n) worst-case time.
 */

#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int medianOfMedians(int arr[], int n, int k) {
    if (n <= 5) {
        qsort(arr, n, sizeof(int), compare);
        return arr[k];
    }
    
    // Divide into groups of 5
    int numGroups = (n + 4) / 5;
    int *medians = (int*)malloc(numGroups * sizeof(int));
    
    for (int i = 0; i < numGroups; i++) {
        int start = i * 5;
        int size = (start + 5 < n) ? 5 : n - start;
        int *group = (int*)malloc(size * sizeof(int));
        for (int j = 0; j < size; j++) group[j] = arr[start + j];
        qsort(group, size, sizeof(int), compare);
        medians[i] = group[size / 2];
        free(group);
    }
    
    int pivot = medianOfMedians(medians, numGroups, numGroups / 2);
    free(medians);
    
    // Partition
    int *left = (int*)malloc(n * sizeof(int));
    int *middle = (int*)malloc(n * sizeof(int));
    int *right = (int*)malloc(n * sizeof(int));
    int leftSize = 0, midSize = 0, rightSize = 0;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] < pivot) left[leftSize++] = arr[i];
        else if (arr[i] == pivot) middle[midSize++] = arr[i];
        else right[rightSize++] = arr[i];
    }
    
    int result;
    if (k < leftSize) {
        result = medianOfMedians(left, leftSize, k);
    } else if (k < leftSize + midSize) {
        result = pivot;
    } else {
        result = medianOfMedians(right, rightSize, k - leftSize - midSize);
    }
    
    free(left);
    free(middle);
    free(right);
    
    return result;
}

int main() {
    int test1[] = {12, 3, 5, 7, 19};
    int k1 = 2; // 2nd smallest
    int result1 = medianOfMedians(test1, 5, k1 - 1);
    printf("Test Case 1:\narr = [12, 3, 5, 7, 19], k = %d\n", k1);
    printf("Output: %d\nExpected: 5\nCorrect: %s\n\n", result1, result1 == 5 ? "true" : "false");
    
    int test2[] = {12, 3, 5, 7, 4, 19, 26};
    int k2 = 3;
    int result2 = medianOfMedians(test2, 7, k2 - 1);
    printf("Test Case 2:\narr = [12, 3, 5, 7, 4, 19, 26], k = %d\n", k2);
    printf("Output: %d\nExpected: 5\nCorrect: %s\n\n", result2, result2 == 5 ? "true" : "false");
    
    int test3[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int k3 = 6;
    int result3 = medianOfMedians(test3, 10, k3 - 1);
    printf("Test Case 3:\narr = [1..10], k = %d\n", k3);
    printf("Output: %d\nExpected: 6\nCorrect: %s\n\n", result3, result3 == 6 ? "true" : "false");
    
    int test4[] = {23, 17, 31, 44, 55, 21, 20, 18, 19, 27};
    int k4 = 5;
    int result4 = medianOfMedians(test4, 10, k4 - 1);
    printf("Test Case 4:\narr = [23, 17, 31, 44, 55, 21, 20, 18, 19, 27], k = %d\n", k4);
    printf("Output: %d\nExpected: 21\nCorrect: %s\n", result4, result4 == 21 ? "true" : "false");
    
    return 0;
}
