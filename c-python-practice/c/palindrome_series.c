#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    for (int i = 1, k = 0; k < n; i++) {
        int r = 0;
        for (int t = i; t; t /= 10)
            r = r * 10 + t % 10;
        if (r == i) {
            printf("%d ", i);
            k++;
        }
    }
    return 0;
}
