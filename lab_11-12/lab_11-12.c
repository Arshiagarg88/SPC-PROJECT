#include <stdio.h>

int main() {
    short int s = 10;
    int i = 100;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 15.5f;
    double d = 99.99;
    char c = 'Z';

    printf("Sizes of Data Types & Modifiers:\n");
    printf("short int     : %zu bytes\n", sizeof(s));
    printf("int           : %zu bytes\n", sizeof(i));
    printf("long int      : %zu bytes\n", sizeof(l));
    printf("unsigned int  : %zu bytes\n", sizeof(u));
    printf("float         : %zu bytes\n", sizeof(f));
    printf("double        : %zu bytes\n", sizeof(d));
    printf("char          : %zu bytes\n", sizeof(c));

    printf("\nSample Arithmetic Operations:\n");
    printf("i + s = %d\n", i + s);
    printf("i - u = %u\n", i - u);
    printf("f * 2 = %.2f\n", f * 2);
    printf("d / 3 = %.2lf\n", d / 3);

    return 0;
}
