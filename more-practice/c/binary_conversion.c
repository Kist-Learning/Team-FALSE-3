// Convert a decimal number to binary.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    char b[40];
    int k = 0;
    do {
        b[k++] = '0' + n % 2;
        n /= 2;
    } while (n);
    while (k) {
        putchar(b[--k]);
    }
    putchar('\n');
    return 0;
}
