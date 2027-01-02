#include <stdio.h>

int main() {
    char str[] = "Hello World";
    int len = 0;

    while (str[len] != '\0') {
        len++;
    }

    printf("Length of '%s' is %d\n", str, len);
    return 0;
}
