#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    puts(n < 0 || n > 100 ? "Invalid"
         : n >= 80        ? "a"
         : n >= 60        ? "b"
         : n >= 50        ? "c"
         : n >= 40        ? "d"
                          : "f");
    return 0;
}
