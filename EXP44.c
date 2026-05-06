/*
 * Experiment 44: Karatsuba Algorithm for Integer Multiplication
 */

#include <stdio.h>
#include <math.h>

long long power10(int n) {
    long long result = 1;
    for (int i = 0; i < n; i++) result *= 10;
    return result;
}

int numDigits(long long x) {
    if (x == 0) return 1;
    return (int)log10(x) + 1;
}

long long karatsuba(long long x, long long y) {
    if (x < 10 || y < 10) {
        return x * y;
    }
    
    int n = (numDigits(x) > numDigits(y)) ? numDigits(x) : numDigits(y);
    int m = n / 2;
    
    long long pow10m = power10(m);
    
    long long a = x / pow10m;
    long long b = x % pow10m;
    long long c = y / pow10m;
    long long d = y % pow10m;
    
    long long ac = karatsuba(a, c);
    long long bd = karatsuba(b, d);
    long long ad_plus_bc = karatsuba(a + b, c + d) - ac - bd;
    
    return ac * power10(2 * m) + ad_plus_bc * pow10m + bd;
}

int main() {
    long long x = 1234;
    long long y = 5678;
    long long expected = 7006652;
    
    long long result = karatsuba(x, y);
    
    printf("Karatsuba Algorithm:\n");
    printf("x = %lld, y = %lld\n", x, y);
    printf("Output: %lld\n", result);
    printf("Expected: %lld\n", expected);
    printf("Correct: %s\n", result == expected ? "true" : "false");
    
    return 0;
}
