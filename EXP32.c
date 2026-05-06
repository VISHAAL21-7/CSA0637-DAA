/*
 * Experiment 32: Divide and Conquer - Find Min and Max
 */

#include <stdio.h>

typedef struct {
    int min;
    int max;
} MinMax;

MinMax findMinMax(int arr[], int low, int high) {
    MinMax result;
    
    if (low == high) {
        result.min = arr[low];
        result.max = arr[low];
        return result;
    }
    
    if (high == low + 1) {
        if (arr[low] < arr[high]) {
            result.min = arr[low];
            result.max = arr[high];
        } else {
            result.min = arr[high];
            result.max = arr[low];
        }
        return result;
    }
    
    int mid = (low + high) / 2;
    MinMax left = findMinMax(arr, low, mid);
    MinMax right = findMinMax(arr, mid + 1, high);
    
    result.min = (left.min < right.min) ? left.min : right.min;
    result.max = (left.max > right.max) ? left.max : right.max;
    
    return result;
}

void testCase(int arr[], int n, int testNum) {
    MinMax result = findMinMax(arr, 0, n - 1);
    printf("Test Case %d:\n", testNum);
    printf("Array: [");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");
    printf("Min = %d, Max = %d\n\n", result.min, result.max);
}

int main() {
    int test1[] = {5, 7, 3, 4, 9, 12, 6, 2};
    testCase(test1, 8, 1);
    
    int test2[] = {1, 3, 5, 7, 9, 11, 13, 15, 17};
    testCase(test2, 9, 2);
    
    int test3[] = {22, 34, 35, 36, 43, 67, 12, 13, 15, 17};
    testCase(test3, 10, 3);
    
    return 0;
}
