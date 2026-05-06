/*
 * Experiment 27: Closest Pair Analysis and Convex Hull - Brute Force
 */

#include <stdio.h>
#include <math.h>
#include <float.h>
#include <stdbool.h>

typedef struct {
    double x;
    double y;
} Point;

double euclideanDistance(Point p1, Point p2) {
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
}

void closestPairAnalysis(Point points[], int n, Point *p1, Point *p2, double *minDist, int *comparisons) {
    *minDist = DBL_MAX;
    *comparisons = 0;
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            (*comparisons)++;
            double dist = euclideanDistance(points[i], points[j]);
            if (dist < *minDist) {
                *minDist = dist;
                *p1 = points[i];
                *p2 = points[j];
            }
        }
    }
}

int main() {
    Point points[] = {{10, 0}, {11, 5}, {5, 3}, {9, 3.5}, {15, 3}, {12.5, 7}, {6, 6.5}, {7.5, 4.5}};
    int n = sizeof(points) / sizeof(points[0]);
    
    Point p1, p2;
    double minDist;
    int comparisons;
    
    closestPairAnalysis(points, n, &p1, &p2, &minDist, &comparisons);
    
    printf("Closest Pair Analysis:\n");
    printf("Points: [(10,0), (11,5), (5,3), (9,3.5), (15,3), (12.5,7), (6,6.5), (7.5,4.5)]\n");
    printf("Closest pair: (%.1f, %.1f) - (%.1f, %.1f)\n", p1.x, p1.y, p2.x, p2.y);
    printf("Distance: %f\n", minDist);
    printf("Comparisons: %d\n", comparisons);
    printf("Time Complexity: O(n^2) = O(%d^2) = %d operations\n", n, n * n);
    
    return 0;
}
