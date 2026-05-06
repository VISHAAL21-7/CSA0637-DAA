/*
 * Experiment 45: Dice Throw Problem - Dynamic Programming
 */

#include <stdio.h>
#include <string.h>

int diceThrowDP(int numSides, int numDice, int target) {
    int dp[numDice + 1][target + 1];
    memset(dp, 0, sizeof(dp));
    
    dp[0][0] = 1;
    
    for (int d = 1; d <= numDice; d++) {
        for (int s = 1; s <= target; s++) {
            for (int face = 1; face <= numSides; face++) {
                if (s >= face) {
                    dp[d][s] += dp[d - 1][s - face];
                }
            }
        }
    }
    
    return dp[numDice][target];
}

int main() {
    int result1 = diceThrowDP(6, 2, 7);
    printf("Test Case 1:\nSides: 6, Dice: 2, Target: 7\n");
    printf("Number of ways: %d\nExpected: 6\n\n", result1);
    
    int result2 = diceThrowDP(4, 3, 10);
    printf("Test Case 2:\nSides: 4, Dice: 3, Target: 10\n");
    printf("Number of ways: %d\n", result2);
    
    return 0;
}
