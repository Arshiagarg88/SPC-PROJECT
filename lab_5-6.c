#include <stdio.h>

// Defining constants using #define preprocessor directive
#define PI 3.14159
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    float area;

    /* Calculating area using macro;
       comments are ignored by the compiler */
    area = AREA_OF_CIRCLE(radius);

    printf("Radius: %.2f\n", radius);
    printf("Value of PI: %.5f\n", PI);
    printf("Area of Circle: %.2f\n", area);

    return 0;
}
