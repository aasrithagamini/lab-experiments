#include <stdio.h>

double find_max(double a, double b, double c);
double find_min(double a, double b, double c);

int main(void) {
    double num1, num2, num3;

    printf("Enter three numbers: ");
    if (scanf("%lf %lf %lf", &num1, &num2, &num3) != 3) {
        printf("Invalid input. Please enter three valid numbers.\n");
        return 1;
    }

    double maximum = find_max(num1, num2, num3);
    double minimum = find_min(num1, num2, num3);

    printf("Maximum: %.4f\n", maximum);
    printf("Minimum: %.4f\n", minimum);

    return 0;
}

double find_max(double a, double b, double c) {
    double max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}

double find_min(double a, double b, double c) {
    double min = a;
    if (b < min) {
        min = b;
    }
    if (c < min) {
        min = c;
    }
    return min;
}
