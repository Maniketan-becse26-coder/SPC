//ATM PIN Verification Using do-while
#include <stdio.h>
int main() {
    int correct_pin;
    if (scanf("%d", &correct_pin) != 1) {
        return 0;
    }
    int entered_pin;
    int attempts = 0;
    int access_granted = 0;
    do {
        if (scanf("%d", &entered_pin) != 1) {
            break;
        }
        attempts++;
        if (entered_pin == correct_pin) {
            access_granted = 1;
            break;
        }
    } while (attempts < 3);
    if (access_granted) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
    return 0;
}
