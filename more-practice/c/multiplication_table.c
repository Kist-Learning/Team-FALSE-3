// Print the multiplication table of a number.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %lld\n", n, i, (long long)n * i);
    }
    return 0;
}
