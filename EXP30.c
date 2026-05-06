/*
 * Experiment 30: Assignment Problem - Exhaustive Search
 */

#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void permute(int arr[], int start, int end, int *minCost, int bestAssign[],
             int costMatrix[][3], int n) {
    if (start == end) {
        int cost = 0;
        for (int i = 0; i < n; i++) {
            cost += costMatrix[i][arr[i]];
        }
        
        if (cost < *minCost) {
            *minCost = cost;
            for (int i = 0; i < n; i++) {
                bestAssign[i] = arr[i];
            }
        }
        return;
    }
    
    for (int i = start; i <= end; i++) {
        swap(&arr[start], &arr[i]);
        permute(arr, start + 1, end, minCost, bestAssign, costMatrix, n);
        swap(&arr[start], &arr[i]);
    }
}

int main() {
    int costMatrix1[3][3] = {
        {3, 10, 7},
        {8, 5, 12},
        {4, 6, 9}
    };
    int n1 = 3;
    int arr1[] = {0, 1, 2};
    int bestAssign1[3];
    int minCost1 = INT_MAX;
    
    permute(arr1, 0, n1 - 1, &minCost1, bestAssign1, costMatrix1, n1);
    
    printf("Test Case 1:\n");
    printf("Cost Matrix:\n");
    for (int i = 0; i < n1; i++) {
        printf("  [%d, %d, %d]\n", costMatrix1[i][0], costMatrix1[i][1], costMatrix1[i][2]);
    }
    printf("Optimal Assignment: ");
    for (int i = 0; i < n1; i++) {
        printf("(worker %d, task %d)", i + 1, bestAssign1[i] + 1);
        if (i < n1 - 1) printf(", ");
    }
    printf("\nTotal Cost: %d\n\n", minCost1);
    
    int costMatrix2[3][3] = {
        {15, 9, 4},
        {8, 7, 18},
        {6, 12, 11}
    };
    int n2 = 3;
    int arr2[] = {0, 1, 2};
    int bestAssign2[3];
    int minCost2 = INT_MAX;
    
    permute(arr2, 0, n2 - 1, &minCost2, bestAssign2, costMatrix2, n2);
    
    printf("Test Case 2:\n");
    printf("Cost Matrix:\n");
    for (int i = 0; i < n2; i++) {
        printf("  [%d, %d, %d]\n", costMatrix2[i][0], costMatrix2[i][1], costMatrix2[i][2]);
    }
    printf("Optimal Assignment: ");
    for (int i = 0; i < n2; i++) {
        printf("(worker %d, task %d)", i + 1, bestAssign2[i] + 1);
        if (i < n2 - 1) printf(", ");
    }
    printf("\nTotal Cost: %d\n", minCost2);
    
    return 0;
}
