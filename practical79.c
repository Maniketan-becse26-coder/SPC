//Digital Root Using do-while Loop
#include <stdio.h>
int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    int rounds = 0;
    do {
        long long current = n;
        long long sum = 0;
        while (current > 0) {
            sum += current % 10;
            current /= 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
