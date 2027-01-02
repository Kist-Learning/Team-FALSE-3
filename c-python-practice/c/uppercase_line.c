#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n')
        putchar(toupper(ch));
    return 0;
}
