#include <stdio.h>
struct Student { char name[50]; int roll; float marks; };
int main() {
    struct Student s[100];
    int n;
    printf("Enter count (<=100): ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    }
    printf("Students with marks > 60:\n");
    for (int i = 0; i < n; i++) {
        if (s[i].marks > 60) printf("%s (Roll %d)\n", s[i].name, s[i].roll);
    }
    return 0;
}
