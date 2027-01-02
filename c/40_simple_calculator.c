#include <stdio.h>

int main() {
    char op;
    double a, b;

    printf("Enter operator (+, -, *, /): ");
    if (scanf(" %c", &op) != 1) {
        return 1;
    }
    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        return 1;
    }

    switch (op) {
        case '+':
            printf("%.2lf\n", a + b);
            break;
        case '-':
            printf("%.2lf\n", a - b);
            break;
        case '*':
            printf("%.2lf\n", a * b);
            break;
        case '/':
            if (b != 0) {
                printf("%.2lf\n", a / b);
            } else {
                printf("Error: Division by zero\n");
            }
            break;
        default:
            printf("Invalid operator\n");
    }
    return 0;
}
