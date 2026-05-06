/*
 * Experiment 43: Strassen's Matrix Multiplication for 2x2 Matrices
 */

#include <stdio.h>

void strassen2x2(int A[2][2], int B[2][2], int C[2][2]) {
    int a11 = A[0][0], a12 = A[0][1];
    int a21 = A[1][0], a22 = A[1][1];
    
    int b11 = B[0][0], b12 = B[0][1];
    int b21 = B[1][0], b22 = B[1][1];
    
    // 7 multiplications instead of 8
    int m1 = (a11 + a22) * (b11 + b22);
    int m2 = (a21 + a22) * b11;
    int m3 = a11 * (b12 - b22);
    int m4 = a22 * (b21 - b11);
    int m5 = (a11 + a12) * b22;
    int m6 = (a21 - a11) * (b11 + b12);
    int m7 = (a12 - a22) * (b21 + b22);
    
    C[0][0] = m1 + m4 - m5 + m7;
    C[0][1] = m3 + m5;
    C[1][0] = m2 + m4;
    C[1][1] = m1 - m2 + m3 + m6;
}

int main() {
    int A1[2][2] = {{1, 7}, {3, 5}};
    int B1[2][2] = {{1, 3}, {7, 5}};
    int C1[2][2];
    
    strassen2x2(A1, B1, C1);
    
    printf("Test Case 1:\n");
    printf("A = [[1, 7], [3, 5]]\n");
    printf("B = [[1, 3], [7, 5]]\n");
    printf("C = [[%d, %d], [%d, %d]]\n\n", C1[0][0], C1[0][1], C1[1][0], C1[1][1]);
    
    int A2[2][2] = {{1, 7}, {3, 5}};
    int B2[2][2] = {{6, 8}, {4, 2}};
    int C2[2][2];
    
    strassen2x2(A2, B2, C2);
    
    printf("Test Case 2:\n");
    printf("A = [[1, 7], [3, 5]]\n");
    printf("B = [[6, 8], [4, 2]]\n");
    printf("C = [[%d, %d], [%d, %d]]\n", C2[0][0], C2[0][1], C2[1][0], C2[1][1]);
    
    return 0;
}
