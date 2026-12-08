//Happy Numbers in a Range
#include <stdio.h>
#include <stdbool.h>
int sum_of_digit_squares(int num) {
    int sum = 0;
    while (num > 0) {
        int digit = num % 10;
        sum += digit * digit;
        num /= 10;
    }
    return sum;
}
bool is_happy(int n) {
    if (n <= 0) {
        return false;
    }
    int slow = n;
    int fast = sum_of_digit_squares(n);
    while (fast != 1 && slow != fast) {
        slow = sum_of_digit_squares(slow);
        fast = sum_of_digit_squares(sum_of_digit_squares(fast));
    }
    return fast == 1;
}
int main(void) {
    int l, r;
    if (scanf("%d %d", &l, &r) != 2) {
        return 0;
    }
    bool first = true;
    for (int i = l; i <= r; i++) {
        if (is_happy(i)) {
            if (!first) {
                putchar(' ');
            }
            printf("%d", i);
            first = false;
        }
    }
    putchar('\n');
    return 0;
}
