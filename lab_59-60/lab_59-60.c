#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int i = 0, j = strlen(str) - 1;
    char temp;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    int choice;
    char s1[100] = "Hello", s2[100] = "World", copy[100];

    printf("Menu:\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of '%s' = %zu\n", s1, strlen(s1));
            break;
        case 2:
            strcat(s1, s2);
            printf("Concatenated string: %s\n", s1);
            break;
        case 3:
            strcpy(copy, s1);
            printf("Copied string: %s\n", copy);
            break;
        case 4:
            printf("Comparison result (strcmp): %d\n", strcmp(s1, s2));
            break;
        case 5:
            reverseString(s1);
            printf("Reversed string: %s\n", s1);
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
