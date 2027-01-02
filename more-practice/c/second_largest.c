// Find the second largest distinct value in an array.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n, a[100];
    if (scanf("%d", &n) != 1 || n < 2 || n > 100) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }
    int m = a[0], s = 0, f = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] > m) {
            s = m;
            m = a[i];
            f = 1;
        } else if (a[i] < m && (!f || a[i] > s)) {
            s = a[i];
            f = 1;
        }
    }
    if (f) {
        printf("%d\n", s);
    } else {
        puts("None");
    }
    return 0;
}
