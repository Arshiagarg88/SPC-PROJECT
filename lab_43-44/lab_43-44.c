#include <stdio.h>

int main() {
    int marks[5] = {85, 92, 78, 96, 88};
    int i, j, total = 0, highest = marks[0], lowest = marks[0];
    float avg;

    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    avg = total / 5.0f;

    printf("Marks: 85, 92, 78, 96, 88\n");
    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n",
           total, avg, highest, lowest);

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("\nMatrix Addition Result:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
