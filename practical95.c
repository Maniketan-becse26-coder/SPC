#include <stdio.h>

int main() {
    int num, temp, rem, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += rem * rem * rem;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
