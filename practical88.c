#include <stdio.h>

int globalVar = 100;

int main() {
    const int MAX_SCORE = 50;
    int studentCount = 30;
    float gpa = 8.75f;
    char grade = 'A';

    {
        int blockVar = 25;
        printf("Block: %d, Global: %d\n", blockVar, globalVar);
    }

    printf("Max: %d, Count: %d, GPA: %.2f, Grade: %c\n",
           MAX_SCORE, studentCount, gpa, grade);
    return 0;
}
