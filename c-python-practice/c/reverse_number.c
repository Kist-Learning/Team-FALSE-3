#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    int r = 0;
    for (; n; n /= 10)
        r = r * 10 + n % 10;
    printf("%d", r);
    return 0;
}
