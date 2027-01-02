#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned long long f(int n) { return n < 2 ? 1 : n * f(n - 1); }

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n < 0 || n > 20)
        return 1;
    printf("%llu", f(n));
    return 0;
}
