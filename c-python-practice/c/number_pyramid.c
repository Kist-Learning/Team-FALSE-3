#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    for (int i = 1; i <= 5; i++) {
        for (int s = i; s < 5; s++)
            printf("  ");
        for (int j = 1; j <= i; j++)
            printf("%d ", j);
        for (int j = i - 1; j; j--)
            printf("%d ", j);
        printf("\n");
    }
    return 0;
}
