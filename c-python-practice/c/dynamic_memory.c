#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n < 1)
        return 1;
    int *a = malloc(n * sizeof *a);
    if (!a)
        return 1;
    long s = 0;
    for (int i = 0; i < n; i++) {
        a[i] = i + 1;
        s += a[i];
    }
    printf("%ld", s);
    free(a);
    return 0;
}
