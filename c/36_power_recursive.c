#include <stdio.h>

long long power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * power(base, exp - 1);
}

int main() {
    int base = 2, exp = 10;
    printf("%d^%d = %lld\n", base, exp, power(base, exp));
    return 0;
}
