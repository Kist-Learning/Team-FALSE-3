#include <stdio.h>
#include <math.h>

int main() {
    int num = 153, orig = num, digits = 0, sum = 0;

    int temp = num;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = num;
    while (temp != 0) {
        int rem = temp % 10;
        sum += (int)pow(rem, digits);
        temp /= 10;
    }

    if (sum == orig) {
        printf("%d is an Armstrong number.\n", orig);
    } else {
        printf("%d is not an Armstrong number.\n", orig);
    }
    return 0;
}
