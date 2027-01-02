// Score a password from 0 to 5 on length and character types.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }
    s[strcspn(s, "\n")] = 0;
    int u = 0, l = 0, d = 0, o = 0;
    for (int i = 0; s[i]; i++) {
        unsigned char c = s[i];
        if (isupper(c)) {
            u = 1;
        } else if (islower(c)) {
            l = 1;
        } else if (isdigit(c)) {
            d = 1;
        } else {
            o = 1;
        }
    }
    printf("%d\n", u + l + d + o + (strlen(s) >= 12));
    return 0;
}
