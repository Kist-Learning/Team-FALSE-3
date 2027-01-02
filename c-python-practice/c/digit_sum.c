#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    int s = 0;
    for (; n; n /= 10)
        s += n % 10;
    printf("%d", s);
    return 0;
}
