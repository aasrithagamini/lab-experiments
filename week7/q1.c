#include <stdio.h>

int factorial(int n) {
if (n == 0 || n == 1) return 1;
return n * factorial(n - 1);
}
int nCr(int n, int r) {
if (r > n) return 0; 
if (r == 0 || r == n) return 1; 
return nCr(n - 1, r - 1) + nCr(n - 1, r);
}
int main() {
int n, r;
printf("Enter the value of N: ");
scanf("%d", &n);
printf("Enter the value of R: ");
scanf("%d", &r);
printf("The value of nCr is: %d", nCr(n, r));
return 0;
}
