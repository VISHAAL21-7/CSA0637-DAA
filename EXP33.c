/*
 * Experiment 33: Merge Sort Algorithm
 */

#include <stdio.h>
#include <stdlib.h>

int comparisons = 0;

void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    
    int *L = (int*)malloc(n1 * sizeof(int));
    int *R = (int*)malloc(n2 * sizeof(int));
    
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];
    
    int i = 0, j = 0, k = left;
    
    while (i < n1 && j < n2) {
        comparisons++;
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
    
    free(L);
    free(R);
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
}

int main() {
    int test1[] = {31, 23, 35, 27, 11, 21, 15, 28};
    int n1 = 8;
    comparisons = 0;
    mergeSort(test1, 0, n1 - 1);
    printf("Test Case 1:\nInput: [31, 23, 35, 27, 11, 21, 15, 28]\n");
    printf("Output: [");
    printArray(test1, n1);
    printf("]\nComparisons: %d\n\n", comparisons);
    
    int test2[] = {22, 34, 25, 36, 43, 67, 52, 13, 65, 17};
    int n2 = 10;
    comparisons = 0;
    mergeSort(test2, 0, n2 - 1);
    printf("Test Case 2:\nInput: [22, 34, 25, 36, 43, 67, 52, 13, 65, 17]\n");
    printf("Output: [");
    printArray(test2, n2);
    printf("]\nComparisons: %d\n\n", comparisons);
    
    int test3[] = {12, 4, 78, 23, 45, 67, 89, 1};
    int n3 = 8;
    comparisons = 0;
    mergeSort(test3, 0, n3 - 1);
    printf("Test Case 3:\nInput: [12, 4, 78, 23, 45, 67, 89, 1]\n");
    printf("Output: [");
    printArray(test3, n3);
    printf("]\nComparisons: %d\n\n", comparisons);
    
    int test4[] = {38, 27, 43, 3, 9, 82, 10};
    int n4 = 7;
    comparisons = 0;
    mergeSort(test4, 0, n4 - 1);
    printf("Test Case 4:\nInput: [38, 27, 43, 3, 9, 82, 10]\n");
    printf("Output: [");
    printArray(test4, n4);
    printf("]\nComparisons: %d\n", comparisons);
    
    return 0;
}
