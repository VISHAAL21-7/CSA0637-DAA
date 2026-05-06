/*
 * Experiment 39: 4Sum II - Count Tuples Summing to Zero
 */

#include <stdio.h>
#include <stdlib.h>

#define HASH_SIZE 10000

typedef struct HashNode {
    int sum;
    int count;
    struct HashNode *next;
} HashNode;

HashNode *hashTable[HASH_SIZE] = {NULL};

int hashFunc(int key) {
    return abs(key) % HASH_SIZE;
}

void insert(int sum) {
    int idx = hashFunc(sum);
    HashNode *node = hashTable[idx];
    
    while (node) {
        if (node->sum == sum) {
            node->count++;
            return;
        }
        node = node->next;
    }
    
    HashNode *newNode = (HashNode*)malloc(sizeof(HashNode));
    newNode->sum = sum;
    newNode->count = 1;
    newNode->next = hashTable[idx];
    hashTable[idx] = newNode;
}

int getCount(int sum) {
    int idx = hashFunc(sum);
    HashNode *node = hashTable[idx];
    
    while (node) {
        if (node->sum == sum) {
            return node->count;
        }
        node = node->next;
    }
    
    return 0;
}

void clearHash() {
    for (int i = 0; i < HASH_SIZE; i++) {
        HashNode *node = hashTable[i];
        while (node) {
            HashNode *temp = node;
            node = node->next;
            free(temp);
        }
        hashTable[i] = NULL;
    }
}

int fourSumCount(int A[], int nA, int B[], int nB, int C[], int nC, int D[], int nD) {
    clearHash();
    
    for (int i = 0; i < nA; i++) {
        for (int j = 0; j < nB; j++) {
            insert(A[i] + B[j]);
        }
    }
    
    int count = 0;
    for (int i = 0; i < nC; i++) {
        for (int j = 0; j < nD; j++) {
            count += getCount(-(C[i] + D[j]));
        }
    }
    
    return count;
}

int main() {
    int A1[] = {1, 2};
    int B1[] = {-2, -1};
    int C1[] = {-1, 2};
    int D1[] = {0, 2};
    
    int result1 = fourSumCount(A1, 2, B1, 2, C1, 2, D1, 2);
    printf("Test Case 1:\nA = [1, 2], B = [-2, -1], C = [-1, 2], D = [0, 2]\n");
    printf("Output: %d\nExpected: 2\nCorrect: %s\n\n", result1, result1 == 2 ? "true" : "false");
    
    int A2[] = {0};
    int B2[] = {0};
    int C2[] = {0};
    int D2[] = {0};
    
    int result2 = fourSumCount(A2, 1, B2, 1, C2, 1, D2, 1);
    printf("Test Case 2:\nA = [0], B = [0], C = [0], D = [0]\n");
    printf("Output: %d\nExpected: 1\nCorrect: %s\n", result2, result2 == 1 ? "true" : "false");
    
    return 0;
}
