// Encrypt a lowercase message by shifting each letter by 3.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }
    s[strcspn(s, "\n")] = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] = 'a' + (s[i] - 'a' + 3) % 26;
        }
    }
    puts(s);
    return 0;
}
