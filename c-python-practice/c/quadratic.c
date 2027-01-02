#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    double a, b, c;
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3)
        return 1;
    if (a == 0) {
        if (b == 0)
            puts(c == 0 ? "Infinite solutions" : "No solution");
        else
            printf("x=%g", -c / b);
    } else {
        double d = b * b - 4 * a * c;
        if (d >= 0)
            printf("%g %g", (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
        else
            printf("%g +/- %gi", -b / (2 * a), sqrt(-d) / fabs(2 * a));
    }
    return 0;
}
