// Check whether text is a valid IPv4 address.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }
    s[strcspn(s, "\n")] = 0;
    int parts = 0, digits = 0, v = 0;
    for (int i = 0;; i++) {
        char c = s[i];
        if (c >= '0' && c <= '9') {
            if (digits && v == 0) {
                break;
            }
            v = v * 10 + c - '0';
            digits++;
            if (v > 255) {
                break;
            }
        } else if ((c == '.' || c == 0) && digits) {
            parts++;
            digits = 0;
            v = 0;
            if (c == 0) {
                puts(parts == 4 ? "Valid" : "Invalid");
                return 0;
            }
        } else {
            break;
        }
    }
    puts("Invalid");
    return 0;
}
