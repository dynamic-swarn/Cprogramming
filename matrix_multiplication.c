#include <stdio.h>

int main() {
    int row1, col1, row2, col2;

    // Taking input for first matrix dimensions
    printf("Enter the number of rows for first matrix: ");
    scanf("%d", &row1);
    printf("Enter the number of columns for first matrix: ");
    scanf("%d", &col1);

    // Taking input for second matrix dimensions
    printf("Enter the number of rows for second matrix: ");
    scanf("%d", &row2);
    printf("Enter the number of columns for second matrix: ");
    scanf("%d", &col2);

    // Check if multiplication is possible
    if (col1 != row2) {
        printf("Matrix multiplication not possible. Columns of first matrix must be equal to rows of second matrix.\n");
        return 1;
    }

    int mat1[row1][col1], mat2[row2][col2], res[row1][col2];

    // Input for first matrix
    printf("Enter the elements of matrix 1:\n");
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            scanf("%d", &mat1[i][j]);
        }
    }

    // Input for second matrix
    printf("Enter the elements of matrix 2:\n");
    for (int i = 0; i < row2; i++) {
        for (int j = 0; j < col2; j++) {
            scanf("%d", &mat2[i][j]);
        }
    }

    // Initialize result matrix with 0
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            res[i][j] = 0;
        }
    }

    // Performing matrix multiplication
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            for (int k = 0; k < col1; k++) {
                res[i][j] =res[i][j]+ mat1[i][k] * mat2[k][j];
            }
        }
    }

    // Displaying the result matrix
    printf("Multiplication matrix:\n");
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}
