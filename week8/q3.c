#include <stdio.h>

unsigned long long factorial_recursive(int n);

int main(void) {
    int num;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &num) != 1 || num < 0) {
        printf("Invalid input. Please enter a non-negative integer.\n");
        return 1;
    }

    printf("Factorial of %d is %llu\n", num, factorial_recursive(num));
    return 0;
}

unsigned long long factorial_recursive(int n) {
    if (n == 0 || n == 1) {
        return 1ULL;
    }
    return (unsigned long long)n * factorial_recursive(n - 1);
}
