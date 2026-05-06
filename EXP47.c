/*
 * Experiment 47: Multi-Line Assembly Scheduling with Dependencies
 */

#include <stdio.h>
#include <float.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int multiLineScheduling(int n, int numLines, int lineTimes[][3], int transferTimes[][3]) {
    int dp[numLines][n];
    
    for (int line = 0; line < numLines; line++) {
        for (int station = 0; station < n; station++) {
            dp[line][station] = INT_MAX;
        }
    }
    
    for (int line = 0; line < numLines; line++) {
        dp[line][0] = lineTimes[line][0];
    }
    
    for (int station = 1; station < n; station++) {
        for (int currLine = 0; currLine < numLines; currLine++) {
            dp[currLine][station] = min(dp[currLine][station],
                                        dp[currLine][station - 1] + lineTimes[currLine][station]);
            
            for (int prevLine = 0; prevLine < numLines; prevLine++) {
                if (prevLine != currLine) {
                    int cost = dp[prevLine][station - 1] + transferTimes[prevLine][currLine] + lineTimes[currLine][station];
                    dp[currLine][station] = min(dp[currLine][station], cost);
                }
            }
        }
    }
    
    int minTime = INT_MAX;
    for (int line = 0; line < numLines; line++) {
        minTime = min(minTime, dp[line][n - 1]);
    }
    
    return minTime;
}

int main() {
    int n = 3;
    int lineTimes[3][3] = {{5, 9, 3}, {6, 8, 4}, {7, 6, 5}};
    int transferTimes[3][3] = {{0, 2, 3}, {2, 0, 4}, {3, 4, 0}};
    
    int result = multiLineScheduling(n, 3, lineTimes, transferTimes);
    
    printf("Multi-Line Assembly:\n");
    printf("Line times: [[5,9,3], [6,8,4], [7,6,5]]\n");
    printf("Minimum time: %d\n", result);
    
    return 0;
}
