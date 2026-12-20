#include <stdio.h>

int main(void) {
    char op;
    double a, b;
    char again;

    do {
        printf("\n=== Simple Calculator ===\n");
        printf("Enter first number: ");
        if (scanf("%lf", &a) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        printf("Enter operator (+, -, *, /): ");
        scanf(" %c", &op);

        printf("Enter second number: ");
        if (scanf("%lf", &b) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (op) {
            case '+':
                printf("Result: %.2f + %.2f = %.2f\n", a, b, a + b);
                break;
            case '-':
                printf("Result: %.2f - %.2f = %.2f\n", a, b, a - b);
                break;
            case '*':
                printf("Result: %.2f * %.2f = %.2f\n", a, b, a * b);
                break;
            case '/':
                if (b == 0)
                    printf("Error: Division by zero is not allowed.\n");
                else
                    printf("Result: %.2f / %.2f = %.2f\n", a, b, a / b);
                break;
            default:
                printf("Error: Invalid operator '%c'.\n", op);
        }

        printf("\nCalculate again? (y/n): ");
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');

    printf("Goodbye!\n");
    return 0;
}
