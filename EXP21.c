/*
 * Experiment 21: Insertion Sort with Duplicate Elements
 * Demonstrates stable sorting with duplicate values.
 */

#include <stdio.h>
#include <stdbool.h>

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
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
    
    insertionSort(arr, n);
    
    printf("Test Case %d:\n", testNum);
    printf("Input: ");
    printArray(original, n);
    printf("\nOutput: ");
    printArray(arr, n);
    printf("\nExpected: ");
    printArray(expected, n);
    
    bool correct = true;
    for (int i = 0; i < n; i++) {
        if (arr[i] != expected[i]) {
            correct = false;
            break;
        }
    }
    printf("\nCorrect: %s\n\n", correct ? "true" : "false");
}

int main() {
    int test1[] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3};
    int exp1[] = {1, 1, 2, 3, 3, 4, 5, 5, 6, 9};
    testCase(test1, 10, exp1, 1);
    
    int test2[] = {5, 5, 5, 5, 5};
    int exp2[] = {5, 5, 5, 5, 5};
    testCase(test2, 5, exp2, 2);
    
    int test3[] = {2, 3, 1, 3, 2, 1, 1, 3};
    int exp3[] = {1, 1, 1, 2, 2, 3, 3, 3};
    testCase(test3, 8, exp3, 3);
    
    return 0;
}
