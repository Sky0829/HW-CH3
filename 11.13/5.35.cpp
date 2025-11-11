#include <stdio.h>

unsigned long long fibonacci(unsigned int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;

    unsigned long long a = 0, b = 1, next;
    for (unsigned int i = 2; i <= n; i++) {
        next = a + b;
        a = b;
        b = next;
    }
    return b;
}

int main(void) {
    unsigned int n;
    printf("Enter n: ");
    scanf("%u", &n);
    printf("Fibonacci(%u) = %llu\n", n, fibonacci(n));

    // (b) 找出系統可表示的最大 Fibonacci
    unsigned long long prev = 0, curr = 1;
    int i = 1;
    while (curr >= prev) { // overflow 時 curr < prev
        unsigned long long next = prev + curr;
        prev = curr;
        curr = next;
        i++;
    }
    printf("Largest Fibonacci before overflow: %llu (n=%d)\n", prev, i - 1);

    return 0;
}
