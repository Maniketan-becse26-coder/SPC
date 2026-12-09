#include <stdio.h>

int main() {
    short int s = 10;
    long int l = 100000L;
    unsigned int u = 50U;
    double d = 12.345;

    printf("sizeof(short)=%zu, sizeof(long)=%zu, sizeof(unsigned)=%zu, sizeof(double)=%zu\n",
           sizeof(s), sizeof(l), sizeof(u), sizeof(d));
    printf("Sum = %ld, Product = %.2f\n", s + l, u * d);
    return 0;
}
