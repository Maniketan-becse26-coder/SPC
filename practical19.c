//Palindrome Number Using while Loop
#include <stdio.h>
int main() {
    int n, temp, reverse = 0, digits = 0, rem;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        reverse = reverse * 10 + rem;
        digits++;
        temp = temp / 10;
    }
    if (n == 0)
        digits = 1;
    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", digits);
    if (n == reverse)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
