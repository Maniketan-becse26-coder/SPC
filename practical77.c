//Pass or Fail for N Students
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int passed = 0;
    int failed = 0;
    for (int i = 1; i <= n; i++) {
        int marks;
        if (scanf("%d", &marks) != 1) {
            break;
        }
        if (marks >= 40) {
            printf("Student %d: PASS\n", i);
            passed++;
        } else {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }
    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);
    return 0;
}
