#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    struct S {
        char name[50];
        int roll, marks;
    } s;
    while (n-- > 0) {
        if (scanf("%49s %d %d", s.name, &s.roll, &s.marks) != 3)
            return 1;
        if (s.marks > 60)
            printf("%s %d\n", s.name, s.roll);
    }
    return 0;
}
