#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int ch, c = 0, w = 0, l = 0, in = 0;
    while ((ch = getchar()) != EOF) {
        c++;
        if (ch == '\n')
            l++;
        if (isspace(ch))
            in = 0;
        else if (!in) {
            in = 1;
            w++;
        }
    }
    printf("%d %d %d", c, w, l);
    return 0;
}
