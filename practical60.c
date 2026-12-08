//Swap Two Numbers Without a Third Variable
#include <stdio.h>
int main() {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }
    printf("Before: a = %lld, b = %lld\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After: a = %lld, b = %lld\n", a, b);
    return 0;
}
