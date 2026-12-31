#include <stdio.h>

void check(int);

int main() {
    int n;
    printf("enter a number\n");
    scanf("%d", &n);

    check(n);

    return 0;
}

void check(int a) {
    int rem = 0, rev = 0;
    int b = a;

    while (a > 0) {
        rem = a % 10;
        rev = rev * 10 + rem;
        a = a / 10;
    }

    if (rev == b) {
        printf("\n the number is palindrome");
    } else {
        printf("\n the number is not palindrome");
    }
}