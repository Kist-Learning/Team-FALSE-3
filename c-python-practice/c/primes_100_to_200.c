#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    for (int n = 100; n <= 200; n++) {
        int p = 1;
        for (int i = 2; i * i <= n; i++)
            if (n % i == 0) {
                p = 0;
                break;
            }
        if (p)
            printf("%d ", n);
    }
    return 0;
}
