//Strong Number Check
#include <stdio.h>
int factorial(int d) {
    int fact = 1;
    for (int i = 2; i <= d; i++) {
        fact *= i;
    }
    return fact;
}
int isStrong(int n) {
    int original = n;
    long long sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += factorial(digit);
        n /= 10;
    }
    return (sum == original) ? 1 : 0;
}
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (isStrong(n)) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }
    return 0;
}
