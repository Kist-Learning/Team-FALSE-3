// Print a centred star triangle of n rows.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i; j < n; j++) {
            putchar(' ');
        }
        for (int j = 0; j < 2 * i - 1; j++) {
            putchar('*');
        }
        putchar('\n');
    }
    return 0;
}
