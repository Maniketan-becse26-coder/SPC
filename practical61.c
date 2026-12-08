//Armstrong Number Check
#include <stdio.h>
int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    long long temp = n;
    int digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    long long sum = 0;
    while (temp > 0) {
        int digit = (int)(temp % 10);
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    printf("Sum = %lld\n", sum);
    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }
    return 0;
}
