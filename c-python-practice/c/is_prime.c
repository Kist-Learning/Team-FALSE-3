#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    int p = n > 1;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) {
            p = 0;
            break;
        }
    puts(p ? "Prime" : "Not prime");
    return 0;
}
