/*
 * Experiment 20: Optimized Bubble Sort
 * Bubble sort with early termination when list becomes sorted.
 */

#include <stdio.h>
#include <stdbool.h>

int bubbleSortOptimized(int arr[], int n) {
    int passes = 0;
    
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        passes++;
        if (!swapped) break;
    }
    
    return passes;
}

void printArray(int arr[], int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]");
}

void testCase(int arr[], int n, int expected[], int testNum) {
    int original[n];
    for (int i = 0; i < n; i++) original[i] = arr[i];
    
    int passes = bubbleSortOptimized(arr, n);
    
    printf("Test Case %d:\n", testNum);
    printf("Input: ");
    printArray(original, n);
    printf("\nOutput: ");
    printArray(arr, n);
    printf("\nPasses: %d\n", passes);
    
    bool correct = true;
    for (int i = 0; i < n; i++) {
        if (arr[i] != expected[i]) {
            correct = false;
            break;
        }
    }
    printf("Correct: %s\n\n", correct ? "true" : "false");
}

int main() {
    int test1[] = {64, 25, 12, 22, 11};
    int exp1[] = {11, 12, 22, 25, 64};
    testCase(test1, 5, exp1, 1);
    
    int test2[] = {29, 10, 14, 37, 13};
    int exp2[] = {10, 13, 14, 29, 37};
    testCase(test2, 5, exp2, 2);
    
    int test3[] = {3, 5, 2, 1, 4};
    int exp3[] = {1, 2, 3, 4, 5};
    testCase(test3, 5, exp3, 3);
    
    int test4[] = {1, 2, 3, 4, 5};
    int exp4[] = {1, 2, 3, 4, 5};
    testCase(test4, 5, exp4, 4);
    
    int test5[] = {5, 4, 3, 2, 1};
    int exp5[] = {1, 2, 3, 4, 5};
    testCase(test5, 5, exp5, 5);
    
    return 0;
}
