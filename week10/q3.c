#include <stdio.h>

#define MAX_SIZE 50

void transpose_matrix(int rows, int cols,
                      const int mat[MAX_SIZE][MAX_SIZE],
                      int trans[MAX_SIZE][MAX_SIZE]);

int main(void) {
    int rows, cols;
    int mat[MAX_SIZE][MAX_SIZE];
    int trans[MAX_SIZE][MAX_SIZE];

    printf("Enter number of rows and columns (max %d %d): ", MAX_SIZE, MAX_SIZE);
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0 ||
        rows > MAX_SIZE || cols > MAX_SIZE) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter elements of the matrix (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &mat[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    transpose_matrix(rows, cols, mat, trans);

    printf("Transpose matrix (%d x %d):\n", cols, rows);
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d\t", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}

void transpose_matrix(int rows, int cols,
                      const int mat[MAX_SIZE][MAX_SIZE],
                      int trans[MAX_SIZE][MAX_SIZE]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            trans[j][i] = mat[i][j];
        }
    }
}
