#include <stdio.h>

#define MAX_ROWS 50
#define MAX_COLS 50

int main(void) {
    int rows, cols;
    int a[MAX_ROWS][MAX_COLS], b[MAX_ROWS][MAX_COLS], sum[MAX_ROWS][MAX_COLS];

    printf("Enter number of rows and columns (max %d %d): ", MAX_ROWS, MAX_COLS);
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0 ||
        rows > MAX_ROWS || cols > MAX_COLS) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter elements of Matrix A (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Enter elements of Matrix B (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &b[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of the two matrices:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
