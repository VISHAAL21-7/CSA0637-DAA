/*
 * Experiment 36: Binary Search Algorithm
 */

#include <stdio.h>

int binarySearch(int arr[], int n, int target, int *comparisons) {
    int left = 0, right = n - 1;
    *comparisons = 0;
    
    while (left <= right) {
        (*comparisons)++;
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1;
}

int main() {
    int test1[] = {5, 10, 15, 20, 25, 30, 35, 40, 45};
    int n1 = 9;
    int target1 = 20;
    int comp1;
    int idx1 = binarySearch(test1, n1, target1, &comp1);
    
    printf("Test Case 1:\n");
    printf("Array: [5, 10, 15, 20, 25, 30, 35, 40, 45]\n");
    printf("Search key: %d\n", target1);
    printf("Index: %d (1-indexed: %d)\n", idx1, idx1 + 1);
    printf("Comparisons: %d\n\n", comp1);
    
    int test2[] = {10, 20, 30, 40, 50, 60};
    int n2 = 6;
    int target2 = 50;
    int comp2;
    int idx2 = binarySearch(test2, n2, target2, &comp2);
    
    printf("Test Case 2:\n");
    printf("Array: [10, 20, 30, 40, 50, 60]\n");
    printf("Search key: %d\n", target2);
    printf("Index: %d (1-indexed: %d)\n", idx2, idx2 + 1);
    printf("Comparisons: %d\n\n", comp2);
    
    int test3[] = {21, 32, 40, 54, 65, 76, 87};
    int n3 = 7;
    int target3 = 32;
    int comp3;
    int idx3 = binarySearch(test3, n3, target3, &comp3);
    
    printf("Test Case 3:\n");
    printf("Array: [21, 32, 40, 54, 65, 76, 87]\n");
    printf("Search key: %d\n", target3);
    printf("Index: %d (1-indexed: %d)\n", idx3, idx3 + 1);
    printf("Comparisons: %d\n\n", comp3);
    
    int test4[] = {3, 9, 14, 19, 25, 31, 42, 47, 53};
    int n4 = 9;
    int target4 = 31;
    int comp4;
    int idx4 = binarySearch(test4, n4, target4, &comp4);
    
    printf("Test Case 4:\n");
    printf("Array: [3, 9, 14, 19, 25, 31, 42, 47, 53]\n");
    printf("Search key: %d\n", target4);
    printf("Index: %d (1-indexed: %d)\n", idx4, idx4 + 1);
    printf("Comparisons: %d\n\n", comp4);
    
    int test5[] = {13, 19, 24, 29, 35, 41, 42};
    int n5 = 7;
    int target5 = 42;
    int comp5;
    int idx5 = binarySearch(test5, n5, target5, &comp5);
    
    printf("Test Case 5:\n");
    printf("Array: [13, 19, 24, 29, 35, 41, 42]\n");
    printf("Search key: %d\n", target5);
    printf("Index: %d (1-indexed: %d)\n", idx5, idx5 + 1);
    printf("Comparisons: %d\n\n", comp5);
    
    int test6[] = {20, 40, 60, 80, 100, 120};
    int n6 = 6;
    int target6 = 60;
    int comp6;
    int idx6 = binarySearch(test6, n6, target6, &comp6);
    
    printf("Test Case 6:\n");
    printf("Array: [20, 40, 60, 80, 100, 120]\n");
    printf("Search key: %d\n", target6);
    printf("Index: %d (1-indexed: %d)\n", idx6, idx6 + 1);
    printf("Comparisons: %d\n", comp6);
    
    return 0;
}
