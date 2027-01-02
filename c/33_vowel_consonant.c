#include <stdio.h>
#include <ctype.h>

int main() {
    char c;
    printf("Enter a character: ");
    if (scanf(" %c", &c) != 1) {
        return 1;
    }

    char lower = tolower(c);
    if (!isalpha(lower)) {
        printf("Not an alphabet.\n");
    } else if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
        printf("%c is a vowel.\n", c);
    } else {
        printf("%c is a consonant.\n", c);
    }
    return 0;
}
