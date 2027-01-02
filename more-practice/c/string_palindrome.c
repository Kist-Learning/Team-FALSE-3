// Check whether a word is a palindrome.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    if (!fgets(s, sizeof s, stdin)) {
        return 1;
    }
    s[strcspn(s, "\n")] = 0;
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            puts("No");
            return 0;
        }
        i++;
        j--;
    }
    puts("Yes");
    return 0;
}
