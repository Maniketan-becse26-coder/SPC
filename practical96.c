#include <stdio.h>

int main() {
    int num, temp, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) count = 1;
    while (temp != 0) {
        rev = rev * 10 + (temp % 10);
        count++;
        temp /= 10;
    }

    printf("Digits = %d, Reverse = %d\n", count, rev);
    return 0;
}
