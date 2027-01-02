#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2)
        return 1;
    int t = a;
    a = b;
    b = t;
    printf("%d %d", a, b);
    return 0;
}
