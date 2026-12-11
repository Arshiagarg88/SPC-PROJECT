#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    float marks;
};

int main() {
    struct Student students[3] = {
        {"Arshia", 101, 94.5},
        {"Rohan", 102, 87.0},
        {"Meera", 103, 91.2}
    };
    int i;

    printf("Student Records:\n");
    for (i = 0; i < 3; i++) {
        printf("Roll No: %d | Name: %-10s | Marks: %.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}
