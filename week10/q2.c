#include <stdio.h>

#define MAX_SIZE 50

int main(void) {
    int rowsA, colsA, rowsB, colsB;
    int a[MAX_SIZE][MAX_SIZE];
    int b[MAX_SIZE][MAX_SIZE];
    int prod[MAX_SIZE][MAX_SIZE] = {0};

    printf("Enter rows and columns for Matrix A (max %d %d): ", MAX_SIZE, MAX_SIZE);
    if (scanf("%d %d", &rowsA, &colsA) != 2 || rowsA <= 0 || colsA <= 0 ||
        rowsA > MAX_SIZE || colsA > MAX_SIZE) {
        printf("Invalid dimensions for Matrix A.\n");
        return 1;
    }

    printf("Enter rows and columns for Matrix B (max %d %d): ", MAX_SIZE, MAX_SIZE);
    if (scanf("%d %d", &rowsB, &colsB) != 2 || rowsB <= 0 || colsB <= 0 ||
        rowsB > MAX_SIZE || colsB > MAX_SIZE) {
        printf("Invalid dimensions for Matrix B.\n");
        return 1;
    }

    if (colsA != rowsB) {
        printf("Matrix multiplication not possible: columns of A (%d) must equal rows of B (%d).\n",
               colsA, rowsB);
        return 1;
    }

    printf("Enter elements of Matrix A (%d x %d):\n", rowsA, colsA);
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsA; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Enter elements of Matrix B (%d x %d):\n", rowsB, colsB);
    for (int i = 0; i < rowsB; i++) {
        for (int j = 0; j < colsB; j++) {
            if (scanf("%d", &b[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            int sum = 0;
            for (int k = 0; k < colsA; k++) {
                sum += a[i][k] * b[k][j];
            }
            prod[i][j] = sum;
        }
    }

    printf("Product matrix (%d x %d):\n", rowsA, colsB);
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            printf("%d\t", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
