#include <stdio.h>

int main() {
int rows, i, space, num, k;
printf("Enter the number of rows: ");
scanf("%d", &rows);
for (i = 1; i <= rows; i++) {
for (space = 1; space <= rows - i; space++) {
printf(" ");
}
num = i;
for (k = 1; k <= i; k++) {
printf("%d ", num++);
}
num -= 2;
for (k = 1; k < i; k++) {
printf("%d ", num--);
}
printf("\n");
}
return 0;
}
