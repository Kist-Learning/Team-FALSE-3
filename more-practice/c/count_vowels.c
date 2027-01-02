// Count the vowels in a line of text.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }
    s[strcspn(s, "\n")] = 0;
    int c = 0;
    for (int i = 0; s[i]; i++) {
        if (strchr("aeiou", tolower((unsigned char)s[i]))) {
            c++;
        }
    }
    printf("%d\n", c);
    return 0;
}
