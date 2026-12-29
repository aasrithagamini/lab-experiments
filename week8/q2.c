#include <stdio.h>

long long gcd_recursive(long long a, long long b);
long long lcm_recursive(long long a, long long b);

int main(void) {
    long long num1, num2;

    printf("Enter two positive integers: ");
    if (scanf("%lld %lld", &num1, &num2) != 2 || num1 <= 0 || num2 <= 0) {
        printf("Please enter two positive integers greater than 0.\n");
        return 1;
    }

    long long lcm = lcm_recursive(num1, num2);
    printf("LCM of %lld and %lld is %lld\n", num1, num2, lcm);

    return 0;
}

long long gcd_recursive(long long a, long long b) {
    if (b == 0) {
        return a;
    }
    return gcd_recursive(b, a % b);
}

long long lcm_recursive(long long a, long long b) {
    return (a / gcd_recursive(a, b)) * b;
}
