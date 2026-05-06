/*
 * Experiment 24: Find First Occurrence of Substring
 * Returns index of first occurrence or -1 if not found.
 */

#include <stdio.h>
#include <string.h>

int strStr(char *haystack, char *needle) {
    int n = strlen(haystack);
    int m = strlen(needle);
    
    if (m == 0) return 0;
    
    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (haystack[i + j] != needle[j]) {
                break;
            }
        }
        if (j == m) return i;
    }
    
    return -1;
}

int main() {
    char haystack1[] = "sadbutsad";
    char needle1[] = "sad";
    int result1 = strStr(haystack1, needle1);
    printf("Test Case 1:\n");
    printf("Haystack: '%s', Needle: '%s'\n", haystack1, needle1);
    printf("Output: %d\n", result1);
    printf("Expected: 0\n");
    printf("Correct: %s\n\n", result1 == 0 ? "true" : "false");
    
    char haystack2[] = "leetcode";
    char needle2[] = "leeto";
    int result2 = strStr(haystack2, needle2);
    printf("Test Case 2:\n");
    printf("Haystack: '%s', Needle: '%s'\n", haystack2, needle2);
    printf("Output: %d\n", result2);
    printf("Expected: -1\n");
    printf("Correct: %s\n", result2 == -1 ? "true" : "false");
    
    return 0;
}
