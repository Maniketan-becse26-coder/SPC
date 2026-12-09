#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, sum;

    printf("Enter d1 (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter d2 (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12.0f) {
        sum.feet += (int)(sum.inch / 12.0f);
        sum.inch = (float)((int)sum.inch % 12) + (sum.inch - (int)sum.inch);
    }

    printf("Total Distance = %d feet %.2f inches\n", sum.feet, sum.inch);
    return 0;
}
