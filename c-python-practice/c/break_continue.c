#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    for (int i = 1; i <= 10; i++) {
        if (i == 3)
            continue;
        if (i == 7)
            break;
        printf("%d ", i);
    }
    return 0;
}
