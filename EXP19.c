/*
 * Experiment 19: Selection Sort Algorithm
 * Selection Sort divides array into sorted and unsorted regions.
 * Repeatedly selects smallest element from unsorted region and swaps.
 * Time Complexity: O(n²) - inefficient for large datasets.
 */

#include <stdio.h>

void selectionSort(int arr[], int n, int steps[][n]) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = temp;
        
        // Store step
        for (int k = 0; k < n; k++) {
            steps[i][k] = arr[k];
        }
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

void testSelectionSort(int arr[], int n, int expected[]) {
    int original[n];
    int steps[n][n];
    
    for (int i = 0; i < n; i++) original[i] = arr[i];
    
    selectionSort(arr, n, steps);
    
    printf("Input: ");
    printArray(original, n);
    printf("\nOutput: ");
    printArray(arr, n);
    printf("\n");
}

int main() {
    int test1[] = {5, 2, 9, 1, 5, 6};
    int exp1[] = {1, 2, 5, 5, 6, 9};
    int n1 = 6;
    
    int test2[] = {10, 8, 6, 4, 2};
    int exp2[] = {2, 4, 6, 8, 10};
    int n2 = 5;
    
    int test3[] = {1, 2, 3, 4, 5};
    int exp3[] = {1, 2, 3, 4, 5};
    int n3 = 5;
    
    printf("Test Case 1:\n");
    testSelectionSort(test1, n1, exp1);
    
    printf("\nTest Case 2:\n");
    testSelectionSort(test2, n2, exp2);
    
    printf("\nTest Case 3:\n");
    testSelectionSort(test3, n3, exp3);
    
    return 0;
}
