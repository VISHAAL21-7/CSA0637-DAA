/*
 * Experiment 28: Convex Hull - Brute Force Approach
 */

#include <stdio.h>
#include <math.h>
#include <stdbool.h>

typedef struct {
    double x;
    double y;
} Point;

double crossProduct(Point a, Point b, Point c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

void convexHull(Point points[], int n, Point hull[], int *hullSize) {
    *hullSize = 0;
    bool inHull[100] = {false};
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            bool valid = true;
            int lastSign = 0;
            
            for (int k = 0; k < n; k++) {
                if (k != i && k != j) {
                    double cross = crossProduct(points[i], points[j], points[k]);
                    int sign = (cross > 0) ? 1 : (cross < 0) ? -1 : 0;
                    
                    if (lastSign == 0) lastSign = sign;
                    else if (sign != 0 && sign != lastSign) {
                        valid = false;
                        break;
                    }
                }
            }
            
            if (valid) {
                inHull[i] = true;
                inHull[j] = true;
            }
        }
    }
    
    for (int i = 0; i < n; i++) {
        if (inHull[i]) {
            hull[*hullSize] = points[i];
            (*hullSize)++;
        }
    }
}

int main() {
    Point points[] = {{1, 1}, {4, 6}, {8, 1}, {0, 0}, {3, 3}};
    int n = sizeof(points) / sizeof(points[0]);
    
    Point hull[100];
    int hullSize;
    
    convexHull(points, n, hull, &hullSize);
    
    printf("Points: [(1,1), (4,6), (8,1), (0,0), (3,3)]\n");
    printf("Convex Hull: [");
    for (int i = 0; i < hullSize; i++) {
        printf("(%.0f, %.0f)", hull[i].x, hull[i].y);
        if (i < hullSize - 1) printf(", ");
    }
    printf("]\n");
    
    return 0;
}
