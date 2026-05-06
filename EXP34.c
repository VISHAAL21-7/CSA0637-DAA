/*
 * Experiment 34: Quick Sort Algorithm (First element as pivot)
 */

#include <stdio.h>

int partition(int arr[], int low, int high) {
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    
    while (1) {
        while (i <= j && arr[i] <= pivot) i++;
        while (i <= j && arr[j] > pivot) j--;
        
        if (i <= j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        } else {
            break;
        }
    }
    
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    
    return j;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
}

int main() {
    int test1[] = {10, 16, 8, 12, 15, 6, 3, 9, 5};
    int n1 = 9;
    printf("Test Case 1:\nInput: [10, 16, 8, 12, 15, 6, 3, 9, 5]\n");
    quickSort(test1, 0, n1 - 1);
    printf("Output: [");
    printArray(test1, n1);
    printf("]\n\n");
    
    int test2[] = {12, 4, 78, 23, 45, 67, 89, 1};
    int n2 = 8;
    printf("Test Case 2:\nInput: [12, 4, 78, 23, 45, 67, 89, 1]\n");
    quickSort(test2, 0, n2 - 1);
    printf("Output: [");
    printArray(test2, n2);
    printf("]\n\n");
    
    int test3[] = {38, 27, 43, 3, 9, 82, 10};
    int n3 = 7;
    printf("Test Case 3:\nInput: [38, 27, 43, 3, 9, 82, 10]\n");
    quickSort(test3, 0, n3 - 1);
    printf("Output: [");
    printArray(test3, n3);
    printf("]\n");
    
    return 0;
}
