#include <stdio.h>

int main() {
    int a = 10, b = 4;

    printf("Arithmetic: + %d, - %d, * %d, / %d, %% %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational (a > b): %d\n", a > b);
    printf("Logical ((a>5) && (b<10)): %d\n", (a > 5) && (b < 10));

    int c = a;
    c += 5;
    printf("Assignment (+=5): %d\n", c);
    printf("Inc/Dec: a++ = %d, --b = %d\n", a++, --b);
    printf("Bitwise: & %d, | %d, ^ %d, <<1 %d, >>1 %d\n", a & b, a | b, a ^ b, a << 1, a >> 1);
    return 0;
}
