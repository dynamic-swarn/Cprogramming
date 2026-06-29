#include <stdio.h>

int main() {
    int m, n, p, q;

    // Input matrix dimensions
    printf("Enter rows and columns of the first matrix: ");
    scanf("%d %d", &m, &n);
    printf("Enter rows and columns of the second matrix: ");
    scanf("%d %d", &p, &q);

    // Check if multiplication is possible
    if (n != p) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    int mat1[m][n], mat2[p][q], result[m][q];

    // Input first matrix
    printf("Enter elements of the first matrix:\n");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &mat1[i][j]);

    // Input second matrix
    printf("Enter elements of the second matrix:\n");
    for (int i = 0; i < p; i++)
        for (int j = 0; j < q; j++)
            scanf("%d", &mat2[i][j]);

    // Initialize and multiply
    for (int i = 0; i < m; i++)
        for (int j = 0; j < q; j++) {
            result[i][j] = 0;
            for (int k = 0; k < n; k++)
                result[i][j] += mat1[i][k] * mat2[k][j];
        }

    // Print result
    printf("Resultant matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }

    return 0;
}