// Search a sorted array using binary search.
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
    int key;
    if (scanf("%d", &key) != 1) {
        return 1;
    }
    int l = 0, h = n - 1;
    while (l <= h) {
        int m = l + (h - l) / 2;
        if (a[m] == key) {
            printf("%d\n", m);
            return 0;
        }
        if (a[m] < key) {
            l = m + 1;
        } else {
            h = m - 1;
        }
    }
    puts("-1");
    return 0;
}
