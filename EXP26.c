/*
 * Experiment 26: Closest Pair of Points - Brute Force Approach
 */

#include <stdio.h>
#include <math.h>
#include <float.h>

typedef struct {
    double x;
    double y;
} Point;

double euclideanDistance(Point p1, Point p2) {
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
}

void closestPairBruteForce(Point points[], int n, Point *p1, Point *p2, double *minDist) {
    *minDist = DBL_MAX;
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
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
    Point points[] = {{1, 2}, {4, 5}, {7, 8}, {3, 1}};
    int n = sizeof(points) / sizeof(points[0]);
    
    Point p1, p2;
    double minDist;
    
    closestPairBruteForce(points, n, &p1, &p2, &minDist);
    
    printf("Points: [(1, 2), (4, 5), (7, 8), (3, 1)]\n");
    printf("Closest pair: (%.0f, %.0f) - (%.0f, %.0f)\n", p1.x, p1.y, p2.x, p2.y);
    printf("Minimum distance: %f\n", minDist);
    
    return 0;
}
