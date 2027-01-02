#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int ch = getchar();
    putchar(islower(ch) ? toupper(ch) : tolower(ch));
    return 0;
}
