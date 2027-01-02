#include <stdio.h>
int main() {
    int a = 15, b = 25;
    int max = (a > b) ? a : b;
    printf("Max: %d\n", max);
    printf("sizeof(int): %zu bytes\n", sizeof(int));
    printf("sizeof(double): %zu bytes\n", sizeof(double));
    return 0;
}
