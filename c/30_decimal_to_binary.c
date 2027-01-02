#include <stdio.h>

int main() {
    int n = 25;
    int bin[32];
    int i = 0;

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    while (n > 0) {
        bin[i] = n % 2;
        n /= 2;
        i++;
    }

    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", bin[j]);
    }
    printf("\n");
    return 0;
}
