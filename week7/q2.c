#include <stdio.h>
unsigned int factorial(unsigned int n) {
unsigned int fact = 1;
for (int i = 1; i <= n; i++) {
fact *= i;
}
return fact;
}

int main() {
unsigned int num;
printf("Enter a number: ");
scanf("%u", &num);

printf("Factorial of %u is %u\n", num, factorial(num));
return 0;
}
