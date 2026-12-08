//Palindrome Number Using while Loop
#include <stdio.h>
int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    long long temp = n;
    long long reverse = 0;
    int digits = 0;
    if (temp == 0) {
        digits = 1;
        reverse = 0;
    } else {
        while (temp > 0) {
            reverse = reverse * 10 + (temp % 10);
            digits++;
            temp /= 10;
        }
    }
    printf("Reverse = %lld\n", reverse);
    printf("Digits = %d\n", digits);
    if (reverse == n) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }
    return 0;
}
