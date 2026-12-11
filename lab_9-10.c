#include <stdio.h>

int globalVar = 100; // Global scope variable

int main() {
    int localInt = 25;
    float localFloat = 12.75f;
    char localChar = 'A';
    const int MAX_LIMIT = 500;

    printf("Global Variable: %d\n", globalVar);
    printf("Constant MAX_LIMIT: %d\n", MAX_LIMIT);
    printf("Integer Value: %d\n", localInt);
    printf("Float Value: %.2f\n", localFloat);
    printf("Character Value: %c\n", localChar);

    {
        int blockVar = 50; // Block scope variable
        printf("Block Scope Variable: %d\n", blockVar);
    }

    return 0;
}
