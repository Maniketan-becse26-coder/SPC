//Student Grade Using else-if Ladder
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int a_plus_count = 0;
    for (int i = 0; i < n; i++) {
        int marks;
        if (scanf("%d", &marks) != 1) {
            break;
        }
        const char *grade;
        if (marks >= 90) {
            grade = "A+";
            a_plus_count++;
        } else if (marks >= 80) {
            grade = "A";
        } else if (marks >= 70) {
            grade = "B";
        } else if (marks >= 60) {
            grade = "C";
        } else if (marks >= 40) {
            grade = "D";
        } else {
            grade = "F";
        }
        printf("%d -> %s\n", marks, grade);
    }
    printf("A+ Count = %d\n", a_plus_count);
    return 0;
}
