//Set, Clear and Toggle the Kth Bit
#include <stdio.h>
int main() {
    long long n;
    int k;
    if (scanf("%lld %d", &n, &k) != 2) {
        return 0;
    }
    long long mask = 1LL << k;
    long long set_val = n | mask;
    long long clear_val = n & ~mask;
    long long toggle_val = n ^ mask;
    printf("Set: %lld\n", set_val);
    printf("Clear: %lld\n", clear_val);
    printf("Toggle: %lld\n", toggle_val);
    return 0;
}
