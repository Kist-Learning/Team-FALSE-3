#include <stdio.h>

int gcd(int a, int b) {
    return (b == 0) ? a : gcd(b, a % b);
}

int main() {
    int a = 12, b = 18;
    int lcm = (a * b) / gcd(a, b);
    printf("LCM of %d and %d is %d\n", a, b, lcm);
    return 0;
}
