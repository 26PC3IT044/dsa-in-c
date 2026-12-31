#include <stdio.h>

int sumOfDigits(long long n) {
    if (n == 0)          // base case
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    long long num;

    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (num < 0)         // ignore the minus sign
        num = -num;

    printf("Sum of digits = %d\n", sumOfDigits(num));
    return 0;
}