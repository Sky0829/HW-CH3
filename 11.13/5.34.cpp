#include <stdio.h>

long long power(int base, int exponent) {
    if (exponent == 1)
        return base;
    else
        return base * power(base, exponent - 1);
}

int main(void) {
    int base, exp;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);
    printf("%d^%d = %lld\n", base, exp, power(base, exp));
    return 0;
}
