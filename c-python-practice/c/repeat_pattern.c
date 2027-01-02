#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    for (int i = 1; i <= 3; i++) {
        for (int j = 0; j < i; j++)
            printf("%d", i);
        printf("\n");
    }
    return 0;
}
