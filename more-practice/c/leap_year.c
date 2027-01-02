// Check whether a year is a leap year.
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }
    if ((n % 4 == 0 && n % 100 != 0) || n % 400 == 0) {
        puts("Leap");
    } else {
        puts("Not leap");
    }
    return 0;
}
