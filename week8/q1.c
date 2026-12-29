#include <stdio.h>

long long fibonacci(int n);

int main(void) {
    int terms;

    printf("Enter the number of terms: ");
    if (scanf("%d", &terms) != 1 || terms <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (int i = 0; i < terms; i++) {
        printf("%lld", fibonacci(i));
        if (i < terms - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}

long long fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
