/*
 * Experiment 35: Quick Sort with Middle Element as Pivot
 */

#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partitionMid(int arr[], int low, int high) {
    int mid = low + (high - low) / 2;
    swap(&arr[low], &arr[mid]);
    
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    
    while (i <= j) {
        while (i <= high && arr[i] <= pivot) i++;
        while (j > low && arr[j] > pivot) j--;
        
        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }
    
    swap(&arr[low], &arr[j]);
    return j;
}

void quickSortMid(int arr[], int low, int high) {
    if (low < high) {
        int pi = partitionMid(arr, low, high);
        quickSortMid(arr, low, pi - 1);
        quickSortMid(arr, pi + 1, high);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
}

int main() {
    int test1[] = {19, 72, 35, 46, 58, 91, 22, 31};
    int n1 = 8;
    printf("Test Case 1:\nInput: [19, 72, 35, 46, 58, 91, 22, 31]\n");
    quickSortMid(test1, 0, n1 - 1);
    printf("Output: [");
    printArray(test1, n1);
    printf("]\n\n");
    
    int test2[] = {31, 23, 35, 27, 11, 21, 15, 28};
    int n2 = 8;
    printf("Test Case 2:\nInput: [31, 23, 35, 27, 11, 21, 15, 28]\n");
    quickSortMid(test2, 0, n2 - 1);
    printf("Output: [");
    printArray(test2, n2);
    printf("]\n\n");
    
    int test3[] = {22, 34, 25, 36, 43, 67, 52, 13, 65, 17};
    int n3 = 10;
    printf("Test Case 3:\nInput: [22, 34, 25, 36, 43, 67, 52, 13, 65, 17]\n");
    quickSortMid(test3, 0, n3 - 1);
    printf("Output: [");
    printArray(test3, n3);
    printf("]\n");
    
    return 0;
}
