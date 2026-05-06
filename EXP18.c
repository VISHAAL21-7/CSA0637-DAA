/*
 * Experiment 18: Basic List Operations
 * Program to demonstrate:
 * 1. Empty list
 * 2. List with one element
 * 3. List with all identical elements
 * 4. List with negative numbers (sorted)
 */

#include <stdio.h>
#include <stdlib.h>

void printArray(int arr[], int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
}

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

void demonstrate_lists() {
    // Test Case 1: Empty list
    int empty_list[] = {};
    printf("Empty list: ");
    printArray(empty_list, 0);
    
    // Test Case 2: List with one element
    int single_element[] = {1};
    printf("List with one element: ");
    printArray(single_element, 1);
    
    // Test Case 3: List with identical elements
    int identical_list[] = {7, 7, 7, 7};
    printf("List with identical elements: ");
    printArray(identical_list, 4);
    
    // Test Case 4: List with negative numbers (sorted)
    int negative_list[] = {-5, -1, -3, -2, -4};
    int n = sizeof(negative_list) / sizeof(negative_list[0]);
    printf("Original negative list: ");
    printArray(negative_list, n);
    qsort(negative_list, n, sizeof(int), compare);
    printf("Sorted negative list: ");
    printArray(negative_list, n);
}

int main() {
    demonstrate_lists();
    return 0;
}
