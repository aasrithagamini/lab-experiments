#include <stdio.h>

long long sum_series(int n);

int main(void) {
    int terms;

    printf("Enter the number of terms (n): ");
    if (scanf("%d", &terms) != 1 || terms < 0) {
        printf("Invalid input. Please enter a non-negative integer.\n");
        return 1;
    }

    printf("Sum of the series (1 to %d) = %lld\n", terms, sum_series(terms));
    return 0;
}

long long sum_series(int n) {
    if (n <= 0) {
        return 0LL;
    }
    return (long long)n + sum_series(n - 1);
}
