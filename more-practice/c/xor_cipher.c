// XOR each character with a key and show the result in hex.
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
        printf("%02x", (unsigned char)s[i] ^ 0x2A);
    }
    putchar('\n');
    return 0;
}
