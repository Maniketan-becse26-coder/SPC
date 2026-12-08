//Most Frequent Character in a String
#include <stdio.h>
int main() {
    char str[1005];
    int freq[26] = {0};
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                freq[str[i] - 'a']++;
            }
        }
        int max_freq = 0;
        int best_idx = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > max_freq) {
                max_freq = freq[i];
                best_idx = i;
            }
        }
        if (max_freq > 0) {
            printf("%c %d\n", (char)('a' + best_idx), max_freq);
        }
    }
    return 0;
}
