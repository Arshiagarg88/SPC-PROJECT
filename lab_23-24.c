#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, remainder, digits = 0;
    double sum = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    for (temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
    }

    if ((int)sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
