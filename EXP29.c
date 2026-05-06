/*
 * Experiment 29: Traveling Salesperson Problem - Exhaustive Search
 */

#include <stdio.h>
#include <math.h>
#include <float.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
    double x;
    double y;
} City;

double distance(City c1, City c2) {
    return sqrt((c1.x - c2.x) * (c1.x - c2.x) + (c1.y - c2.y) * (c1.y - c2.y));
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void permute(int arr[], int start, int end, double *minDist, int bestPath[], 
             City cities[], int n, int *bestPathLen) {
    if (start == end) {
        double totalDist = 0;
        // Calculate distance: 0 -> perm[0] -> perm[1] -> ... -> perm[n-2] -> 0
        totalDist += distance(cities[0], cities[arr[0]]);
        for (int i = 0; i < end - 1; i++) {
            totalDist += distance(cities[arr[i]], cities[arr[i+1]]);
        }
        totalDist += distance(cities[arr[end-1]], cities[0]);
        
        if (totalDist < *minDist) {
            *minDist = totalDist;
            bestPath[0] = 0;
            for (int i = 0; i < end; i++) {
                bestPath[i + 1] = arr[i];
            }
            bestPath[end + 1] = 0;
            *bestPathLen = end + 2;
        }
        return;
    }
    
    for (int i = start; i <= end; i++) {
        swap(&arr[start], &arr[i]);
        permute(arr, start + 1, end, minDist, bestPath, cities, n, bestPathLen);
        swap(&arr[start], &arr[i]);
    }
}

int main() {
    City cities1[] = {{1, 2}, {4, 5}, {7, 1}, {3, 6}};
    int n1 = 4;
    int indices1[] = {1, 2, 3};
    double minDist1 = DBL_MAX;
    int bestPath1[100];
    int bestPathLen1;
    
    permute(indices1, 0, 2, &minDist1, bestPath1, cities1, n1, &bestPathLen1);
    
    printf("Test Case 1:\n");
    printf("Cities: [(1,2), (4,5), (7,1), (3,6)]\n");
    printf("Shortest Distance: %f\n", minDist1);
    printf("Shortest Path: [");
    for (int i = 0; i < bestPathLen1; i++) {
        printf("(%.0f, %.0f)", cities1[bestPath1[i]].x, cities1[bestPath1[i]].y);
        if (i < bestPathLen1 - 1) printf(", ");
    }
    printf("]\n\n");
    
    City cities2[] = {{2, 4}, {8, 1}, {1, 7}, {6, 3}, {5, 9}};
    int n2 = 5;
    int indices2[] = {1, 2, 3, 4};
    double minDist2 = DBL_MAX;
    int bestPath2[100];
    int bestPathLen2;
    
    permute(indices2, 0, 3, &minDist2, bestPath2, cities2, n2, &bestPathLen2);
    
    printf("Test Case 2:\n");
    printf("Cities: [(2,4), (8,1), (1,7), (6,3), (5,9)]\n");
    printf("Shortest Distance: %f\n", minDist2);
    printf("Shortest Path: [");
    for (int i = 0; i < bestPathLen2; i++) {
        printf("(%.0f, %.0f)", cities2[bestPath2[i]].x, cities2[bestPath2[i]].y);
        if (i < bestPathLen2 - 1) printf(", ");
    }
    printf("]\n");
    
    return 0;
}
