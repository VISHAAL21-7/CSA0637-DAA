/*
 * Experiment 25: Find All Strings that are Substrings of Another Word
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isSubstring(char *str1, char *str2) {
    return strstr(str2, str1) != NULL;
}

void stringMatching(char *words[], int n, char *result[], int *resultSize) {
    *resultSize = 0;
    bool added[100] = {false};
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j && isSubstring(words[i], words[j]) && !added[i]) {
                result[*resultSize] = words[i];
                (*resultSize)++;
                added[i] = true;
                break;
            }
        }
    }
}

int main() {
    char *words1[] = {"mass", "as", "hero", "superhero"};
    char *result1[100];
    int size1;
    
    stringMatching(words1, 4, result1, &size1);
    printf("Test Case 1:\n");
    printf("Input: [mass, as, hero, superhero]\n");
    printf("Output: [");
    for (int i = 0; i < size1; i++) {
        printf("%s", result1[i]);
        if (i < size1 - 1) printf(", ");
    }
    printf("]\n\n");
    
    char *words2[] = {"leetcode", "et", "code"};
    char *result2[100];
    int size2;
    
    stringMatching(words2, 3, result2, &size2);
    printf("Test Case 2:\n");
    printf("Input: [leetcode, et, code]\n");
    printf("Output: [");
    for (int i = 0; i < size2; i++) {
        printf("%s", result2[i]);
        if (i < size2 - 1) printf(", ");
    }
    printf("]\n\n");
    
    char *words3[] = {"blue", "green", "bu"};
    char *result3[100];
    int size3;
    
    stringMatching(words3, 3, result3, &size3);
    printf("Test Case 3:\n");
    printf("Input: [blue, green, bu]\n");
    printf("Output: [");
    for (int i = 0; i < size3; i++) {
        printf("%s", result3[i]);
        if (i < size3 - 1) printf(", ");
    }
    printf("]\n");
    
    return 0;
}
