#include <stdio.h>

int main() {
    int rows, cols;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int mat[rows][cols];
    int zeroCount = 0, total = rows * cols;

    // Input matrix elements
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
            if (mat[i][j] == 0) {
                zeroCount++;
            }
        }
    }

    // Check for sparse matrix
    if (zeroCount > total / 2) {
        printf("The matrix is a Sparse Matrix.\n");
    } else {
        printf("The matrix is NOT a Sparse Matrix.\n");
    }

    return 0;
}


