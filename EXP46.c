/*
 * Experiment 46: Assembly Line Scheduling - Dynamic Programming
 */

#include <stdio.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int assemblyLineScheduling(int n, int a1[], int a2[], int t1[], int t2[],
                           int e1, int e2, int x1, int x2) {
    int dp1[n], dp2[n];
    
    dp1[0] = e1 + a1[0];
    dp2[0] = e2 + a2[0];
    
    for (int i = 1; i < n; i++) {
        dp1[i] = min(dp1[i - 1] + a1[i],
                     dp2[i - 1] + t2[i - 1] + a1[i]);
        dp2[i] = min(dp2[i - 1] + a2[i],
                     dp1[i - 1] + t1[i - 1] + a2[i]);
    }
    
    return min(dp1[n - 1] + x1, dp2[n - 1] + x2);
}

int main() {
    int n = 3;
    int a1[] = {5, 9, 3};
    int a2[] = {6, 8, 4};
    int t1[] = {2, 3};
    int t2[] = {1, 2};
    int e1 = 2, e2 = 3;
    int x1 = 1, x2 = 2;
    
    int result = assemblyLineScheduling(n, a1, a2, t1, t2, e1, e2, x1, x2);
    
    printf("Assembly Line Scheduling:\n");
    printf("Line 1 times: [");
    for (int i = 0; i < n; i++) printf("%d%s", a1[i], i < n - 1 ? ", " : "");
    printf("]\n");
    printf("Line 2 times: [");
    for (int i = 0; i < n; i++) printf("%d%s", a2[i], i < n - 1 ? ", " : "");
    printf("]\n");
    printf("Minimum time: %d\n", result);
    
    return 0;
}
