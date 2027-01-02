#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n < 1 || n > 100)
        return 1;
    struct B {
        int id;
        char name[50];
        float price;
    } b[100], t;
    for (int i = 0; i < n; i++)
        if (scanf("%d %49s %f", &b[i].id, b[i].name, &b[i].price) != 3)
            return 1;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(b[j].name, b[i].name) < 0) {
                t = b[i];
                b[i] = b[j];
                b[j] = t;
            }
    for (int i = 0; i < n; i++)
        printf("%d %s %.2f\n", b[i].id, b[i].name, b[i].price);
    return 0;
}
