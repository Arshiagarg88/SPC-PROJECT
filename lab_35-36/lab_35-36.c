#include <stdio.h>

int main() {
    int t1 = 0, t2 = 1, next, i, n = 10, sumEven = 0;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }

    // (b) Sum of even numbers till N
    for (i = 2; i <= n; i += 2) {
        sumEven += i;
    }
    printf("\n(b) Sum of even numbers till %d: %d\n", n, sumEven);

    // (c) Use of break, continue, and goto in a loop
    printf("(c) Loop with continue, break, and goto: ");
    for (i = 1; i <= 10; i++) {
        if (i == 2) continue; // skips 2
        if (i == 6) break;    // exits loop at 6
        printf("%d ", i);
    }
    goto end_msg;

end_msg:
    printf("\nJumped to label using goto.\n");
    return 0;
}
