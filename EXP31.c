/*
 * Experiment 31: 0-1 Knapsack Problem - Exhaustive Search
 */

#include <stdio.h>
#include <stdbool.h>

int totalValue(int selected[], int selSize, int values[]) {
    int sum = 0;
    for (int i = 0; i < selSize; i++) {
        sum += values[selected[i]];
    }
    return sum;
}

bool isFeasible(int selected[], int selSize, int weights[], int capacity) {
    int sum = 0;
    for (int i = 0; i < selSize; i++) {
        sum += weights[selected[i]];
    }
    return sum <= capacity;
}

void knapsackExhaustive(int weights[], int values[], int n, int capacity,
                        int bestSelection[], int *bestSize, int *maxValue) {
    *maxValue = 0;
    *bestSize = 0;
    
    int totalSubsets = 1 << n;
    
    for (int mask = 0; mask < totalSubsets; mask++) {
        int selected[100];
        int selSize = 0;
        int weightSum = 0;
        int valueSum = 0;
        
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                selected[selSize++] = i;
                weightSum += weights[i];
                valueSum += values[i];
            }
        }
        
        if (weightSum <= capacity && valueSum > *maxValue) {
            *maxValue = valueSum;
            *bestSize = selSize;
            for (int i = 0; i < selSize; i++) {
                bestSelection[i] = selected[i];
            }
        }
    }
}

int main() {
    int weights1[] = {2, 3, 1};
    int values1[] = {4, 5, 3};
    int cap1 = 4;
    int n1 = 3;
    int bestSel1[100];
    int bestSize1;
    int maxVal1;
    
    knapsackExhaustive(weights1, values1, n1, cap1, bestSel1, &bestSize1, &maxVal1);
    
    printf("Test Case 1:\n");
    printf("Weights: [2, 3, 1]\n");
    printf("Values: [4, 5, 3]\n");
    printf("Capacity: %d\n", cap1);
    printf("Optimal Selection: [");
    for (int i = 0; i < bestSize1; i++) {
        printf("%d", bestSel1[i]);
        if (i < bestSize1 - 1) printf(", ");
    }
    printf("]\n");
    printf("Total Value: %d\n\n", maxVal1);
    
    int weights2[] = {1, 2, 3, 4};
    int values2[] = {2, 4, 6, 3};
    int cap2 = 6;
    int n2 = 4;
    int bestSel2[100];
    int bestSize2;
    int maxVal2;
    
    knapsackExhaustive(weights2, values2, n2, cap2, bestSel2, &bestSize2, &maxVal2);
    
    printf("Test Case 2:\n");
    printf("Weights: [1, 2, 3, 4]\n");
    printf("Values: [2, 4, 6, 3]\n");
    printf("Capacity: %d\n", cap2);
    printf("Optimal Selection: [");
    for (int i = 0; i < bestSize2; i++) {
        printf("%d", bestSel2[i]);
        if (i < bestSize2 - 1) printf(", ");
    }
    printf("]\n");
    printf("Total Value: %d\n", maxVal2);
    
    return 0;
}
