// Check whether a number is even or odd.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    if (n % 2 == 0) {
        puts("Even");
    } else {
        puts("Odd");
    }
    return 0;
}
