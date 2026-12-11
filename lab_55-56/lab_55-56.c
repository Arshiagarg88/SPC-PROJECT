#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

int main() {
    struct Complex n1 = {3.5, 2.5};
    struct Complex n2 = {1.5, 4.0};
    struct Complex result = addComplex(n1, n2);

    printf("First Complex Number:  %.1f + %.1fi\n", n1.real, n1.imag);
    printf("Second Complex Number: %.1f + %.1fi\n", n2.real, n2.imag);
    printf("Sum: %.1f + %.1fi\n", result.real, result.imag);

    return 0;
}
