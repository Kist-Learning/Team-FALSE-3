// Find the GCD and LCM of two positive numbers.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2 || a < 1 || b < 1) {
        return 1;
    }
    long long x = a, y = b;
    while (y) {
        long long t = x % y;
        x = y;
        y = t;
    }
    printf("%lld %lld\n", x, a / x * b);
    return 0;
}
