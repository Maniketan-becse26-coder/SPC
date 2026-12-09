#include <stdio.h>

struct Student {
    int roll;
    char name[40];
    float marks;
};

int main() {
    int n;
    struct Student s[20];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %39s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    for (int i = 0; i < n; i++) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}
