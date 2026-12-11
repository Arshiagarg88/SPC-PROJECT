#include <stdio.h>

struct Employee {
    int id;
    char name[50];      // Array within structure
    float salary[3];    // Array within structure (3 months salary)
};

int main() {
    struct Employee emp[5] = { // Array of structures
        {201, "Arshia", {45000, 46000, 47000}},
        {202, "Karan",  {40000, 41000, 42000}},
        {203, "Neha",   {50000, 50000, 52000}},
        {204, "Aman",   {38000, 39000, 39500}},
        {205, "Simran", {48000, 49000, 50000}}
    };
    int i, j;

    printf("Employee Details (Array of Structure & Array within Structure):\n");
    for (i = 0; i < 5; i++) {
        float total = 0;
        for (j = 0; j < 3; j++) {
            total += emp[i].salary[j];
        }
        printf("ID: %d | Name: %-8s | 3-Month Total Salary: %.2f\n",
               emp[i].id, emp[i].name, total);
    }

    return 0;
}
