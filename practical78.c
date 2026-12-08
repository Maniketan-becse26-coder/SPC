//Triangle Classification Using Nested if
#include <stdio.h>
int main() {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }
    for (int i = 0; i < t; i++) {
        int a, b, c;
        if (scanf("%d %d %d", &a, &b, &c) != 3) {
            break;
        }
        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || b == c || a == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
