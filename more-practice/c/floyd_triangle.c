// Print Floyd's triangle with n rows.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    int k = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%d ", k++);
        }
        putchar('\n');
    }
    return 0;
}
