#include <stdio.h>
#include <math.h>

int main() {
    double u = 10.0, a = 2.0, t = 5.0, b = 3.0, c = 4.0, p = 4.0;
    double V, S, T, H;

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("(i)   V = %.2lf\n", V);
    printf("(ii)  S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv)  H = %.2lf\n", H);

    return 0;
}
