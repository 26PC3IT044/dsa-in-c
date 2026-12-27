#include <stdio.h>

unsigned long long factorial(int n) {
    if (n <= 1)                      // base case
        return 1;
    return n * factorial(n - 1);     // recursive call
}

int main() {
    int n;
    printf("Enter a number (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Invalid input\n");
        return 1;
    }
    printf("Factorial of %d = %llu\n", n, factorial(n));
    return 0;
}