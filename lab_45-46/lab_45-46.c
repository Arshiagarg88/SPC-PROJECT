#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 2, 8, 4, 9, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[8] = {0};
    int i, j;

    printf("Duplicate elements in the array: ");
    for (i = 0; i < n; i++) {
        if (visited[i] == 1) continue;
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
