#include <stdio.h>
#include <ctype.h>
int main() {
    char c;
    scanf(" %c", &c);
    if (islower(c)) c = toupper(c);
    else if (isupper(c)) c = tolower(c);
    printf("Converted: %c\n", c);
    return 0;
}
