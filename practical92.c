#include <stdio.h>
#include <math.h>

int main() {
    float u = 5.0f, a = 2.0f, t = 3.0f, b = 4.0f, c = 1.0f, p = 3.0f;

    float v = u + a * t;
    float s = u * t + 0.5f * a * t * t;
    float T = 2.0f * a + sqrtf(b) + 9.0f * c;
    float H = sqrtf(b * b + p * p);

    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", v, s, T, H);
    return 0;
}
