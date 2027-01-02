#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    double x, y;
    if (scanf("%lf %lf", &x, &y) != 2)
        return 1;
    if (x == 0 && y == 0)
        puts("Origin");
    else if (x == 0)
        puts("Y axis");
    else if (y == 0)
        puts("X axis");
    else
        puts(x > 0 ? (y > 0 ? "Quadrant I" : "Quadrant IV")
                   : (y > 0 ? "Quadrant II" : "Quadrant III"));
    return 0;
}
