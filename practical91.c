#include <stdio.h>

int main() {
    int a = 12, b = 25, c = 19;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Max = %d\n", max);

    float f = 65.75f;
    int i = (int)f;
    char ch = (char)i;
    printf("float %.2f -> int %d -> char '%c'\n", f, i, ch);
    return 0;
}
