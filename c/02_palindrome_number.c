#include <stdio.h>
int main() {
    int n, orig, rev = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    orig = n;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    printf("%d is %s palindrome.\n", orig, (orig == rev) ? "a" : "not a");
    return 0;
}
