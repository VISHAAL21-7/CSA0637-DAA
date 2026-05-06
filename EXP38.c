/*
 * Experiment 38: K Closest Points to Origin
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x;
    int y;
    int distSq;
} Point;

int compare(const void *a, const void *b) {
    Point *p1 = (Point*)a;
    Point *p2 = (Point*)b;
    return p1->distSq - p2->distSq;
}

void kClosestPoints(int points[][2], int n, int k, int result[][2]) {
    Point *pts = (Point*)malloc(n * sizeof(Point));
    
    for (int i = 0; i < n; i++) {
        pts[i].x = points[i][0];
        pts[i].y = points[i][1];
        pts[i].distSq = points[i][0] * points[i][0] + points[i][1] * points[i][1];
    }
    
    qsort(pts, n, sizeof(Point), compare);
    
    for (int i = 0; i < k; i++) {
        result[i][0] = pts[i].x;
        result[i][1] = pts[i].y;
    }
    
    free(pts);
}

int main() {
    int points1[][2] = {{1, 3}, {-2, 2}, {5, 8}, {0, 1}};
    int k1 = 2;
    int result1[2][2];
    
    kClosestPoints(points1, 4, k1, result1);
    
    printf("Test Case 1:\nPoints: [[1,3], [-2,2], [5,8], [0,1]], k = %d\n", k1);
    printf("Output: [");
    for (int i = 0; i < k1; i++) {
        printf("[%d, %d]", result1[i][0], result1[i][1]);
        if (i < k1 - 1) printf(", ");
    }
    printf("]\n\n");
    
    int points2[][2] = {{1, 3}, {-2, 2}};
    int k2 = 1;
    int result2[1][2];
    
    kClosestPoints(points2, 2, k2, result2);
    
    printf("Test Case 2:\nPoints: [[1,3], [-2,2]], k = %d\n", k2);
    printf("Output: [[%d, %d]]\n\n", result2[0][0], result2[0][1]);
    
    int points3[][2] = {{3, 3}, {5, -1}, {-2, 4}};
    int k3 = 2;
    int result3[2][2];
    
    kClosestPoints(points3, 3, k3, result3);
    
    printf("Test Case 3:\nPoints: [[3,3], [5,-1], [-2,4]], k = %d\n", k3);
    printf("Output: [");
    for (int i = 0; i < k3; i++) {
        printf("[%d, %d]", result3[i][0], result3[i][1]);
        if (i < k3 - 1) printf(", ");
    }
    printf("]\n");
    
    return 0;
}
