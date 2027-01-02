#include <stdio.h>
int main() {
    int a[] = {5, 2, 9, 1, 7}, n = 5, t;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) { t = a[i]; a[i] = a[j]; a[j] = t; }
    printf("Ascending: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nDescending: ");
    for (int i = n - 1; i >= 0; i--) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
