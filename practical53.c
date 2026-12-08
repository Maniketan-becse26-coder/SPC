//Armstrong Numbers in a Range
#include <stdio.h>
long long int_pow(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}
int isArmstrong(int n) {
    if (n <= 0) {
        return 0;
    }
    int digits = 0;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    long long sum = 0;
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += int_pow(digit, digits);
        temp /= 10;
    }
    return (sum == n) ? 1 : 0;
}
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
    return 0;
}
