//Count Set Bits
#include <stdio.h>
int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    int count = 0;
    while (n > 0) {
        n = n & (n - 1);
        count++;
    }
    printf("%d\n", count);
    return 0;
}
