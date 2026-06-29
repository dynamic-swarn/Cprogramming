#include <stdio.h>

int main() {
    int m, n;

    // Input matrix dimensions
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);

    int mat1[m][n], mat2[m][n], result[m][n];

    // Input elements of the first matrix
    printf("Enter elements of the first matrix:\n");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &mat1[i][j]);

    // Input elements of the second matrix
    printf("Enter elements of the second matrix:\n");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &mat2[i][j]);

    // Perform subtraction
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            result[i][j] = mat1[i][j] - mat2[i][j];

    // Print the result
    printf("Resultant matrix after subtraction:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }

    return 0;
}