#include <stdio.h>
#include <string.h>
struct Book { int id; char name[50]; float price; };
int main() {
    int n;
    printf("Enter number of books: ");
    scanf("%d", &n);
    struct Book b[n], temp;
    for (int i = 0; i < n; i++) {
        printf("Book %d (id name price): ", i + 1);
        scanf("%d %s %f", &b[i].id, b[i].name, &b[i].price);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(b[i].name, b[j].name) > 0) {
                temp = b[i]; b[i] = b[j]; b[j] = temp;
            }
        }
    }
    printf("\nSorted Books:\n");
    for (int i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", b[i].id, b[i].name, b[i].price);
    return 0;
}
