#include <stdio.h>

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
int divide(double a, double b, double *result);

int main(void) {
    int choice;
    double num1, num2, quotient;

    do {
        printf("\n=== Menu-Driven Calculator ===\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number between 1 and 5.\n");
            while (getchar() != '\n') {
                /* clear invalid input from buffer */
            }
            continue;
        }

        if (choice == 5) {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("Choice out of range. Please select 1 to 5.\n");
            continue;
        }

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &num1, &num2) != 2) {
            printf("Invalid numeric input.\n");
            while (getchar() != '\n') {
                /* clear invalid input from buffer */
            }
            continue;
        }

        switch (choice) {
            case 1:
                printf("Result: %.4f\n", add(num1, num2));
                break;
            case 2:
                printf("Result: %.4f\n", subtract(num1, num2));
                break;
            case 3:
                printf("Result: %.4f\n", multiply(num1, num2));
                break;
            case 4:
                if (divide(num1, num2, &quotient)) {
                    printf("Result: %.4f\n", quotient);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
            default:
                break;
        }
    } while (choice != 5);

    return 0;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

int divide(double a, double b, double *result) {
    if (b == 0.0) {
        return 0;
    }
    *result = a / b;
    return 1;
}
