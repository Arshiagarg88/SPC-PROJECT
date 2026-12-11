#include <stdio.h>

int main() {
    int x = 25, y = 42, z = 19, max;
    max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Maximum of %d, %d, and %d is: %d\n", x, y, z, max);

    int num = 7, den = 2;
    float divResult = (float)num / den; // Explicit type casting int to float
    char ch = 'A';
    int asciiVal = (int)ch;             // Explicit type casting char to int
    int truncated = (int)9.87;          // Explicit type casting float to int

    printf("Float division (7 / 2): %.2f\n", divResult);
    printf("Char '%c' cast to int: %d\n", ch, asciiVal);
    printf("Float 9.87 cast to int: %d\n", truncated);

    return 0;
}
