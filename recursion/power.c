#include <stdio.h>

double power(int base, int exp) {
    if (exp == 0)
        return 1;                    // base case
    if (exp < 0)
        return 1.0 / power(base, -exp);
    return base * power(base, exp - 1);
}

int main() {
    int base, exp;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    if (base == 0 && exp < 0) {
        printf("Undefined\n");
        return 0;
    }

    printf("%d^%d = %g\n", base, exp, power(base, exp));
    return 0;
}