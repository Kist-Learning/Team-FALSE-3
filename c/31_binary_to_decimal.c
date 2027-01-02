#include <stdio.h>

int main() {
    long long bin = 11001;
    int dec = 0, base = 1;

    while (bin > 0) {
        int rem = bin % 10;
        dec += rem * base;
        bin /= 10;
        base *= 2;
    }

    printf("Decimal: %d\n", dec);
    return 0;
}
