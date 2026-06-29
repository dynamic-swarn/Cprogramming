#include <stdio.h>

int main() {
    int n;

    printf("Enter the size of the matrix : ");
    scanf("%d", &n);

    int mat[n][n];
    int sum = 0;

    // Input matrix elements
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    // Calculate sum of diagonal elements
    for (int i = 0; i < n; i++) {
        sum += mat[i][i];  // Primary diagonal (i == j)
    }

    // Print result
    printf("Sum of diagonal elements = %d\n", sum);

    return 0;
}



// Enter the size of the matrix : 3
// Enter the elements of the matrix:
// 1 2 3
// 2 3 4
// 4 5 6
// Sum of diagonal elements = 10