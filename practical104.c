#include <stdio.h>

int extVar = 50;

void demoStatic() {
    static int sCount = 0;
    sCount++;
    printf("static sCount = %d\n", sCount);
}

int main() {
    auto int aVar = 10;
    register int rVar = 20;
    extern int extVar;

    printf("auto=%d, register=%d, extern=%d\n", aVar, rVar, extVar);
    demoStatic();
    demoStatic();
    return 0;
}
