#include <stdio.h>

int extVar = 50; // Global variable referenced via extern

void demoStorage() {
    auto int autoVar = 10;
    static int staticVar = 10;
    register int regVar = 5;
    extern int extVar;

    autoVar++;
    staticVar++;
    regVar++;
    extVar += 10;

    printf("auto = %d, static = %d, register = %d, extern = %d\n",
           autoVar, staticVar, regVar, extVar);
}

int main() {
    printf("Call 1: ");
    demoStorage();
    printf("Call 2: ");
    demoStorage();
    printf("Call 3: ");
    demoStorage();
    return 0;
}
