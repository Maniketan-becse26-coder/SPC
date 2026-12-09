#include <stdio.h>

#define PI 3.14159
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main() {
    float r = 5.0;
    // Comments are ignored by the compiler during compilation
    printf("Area = %.2f\n", AREA_CIRCLE(r));
    /* This block comment does not affect execution */
    return 0;
}
