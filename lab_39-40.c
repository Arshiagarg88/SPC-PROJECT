#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int checkPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n = 5, p = 17, x = 10, y = 20;

    printf("(a) Factorial of %d = %lld\n", n, factorial(n));
    printf("(b) %d is %s\n", p, checkPrime(p) ? "a Prime number" : "not a Prime number");

    printf("(c) Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("    After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
