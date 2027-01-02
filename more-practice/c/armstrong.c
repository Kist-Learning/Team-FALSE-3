// Check whether a number is an Armstrong number.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    int d = 0, t = n;
    do {
        d++;
        t /= 10;
    } while (t);
    long long s = 0;
    t = n;
    do {
        long long p = 1;
        for (int i = 0; i < d; i++) {
            p *= t % 10;
        }
        s += p;
        t /= 10;
    } while (t);
    puts(s == n ? "Armstrong" : "Not Armstrong");
    return 0;
}
