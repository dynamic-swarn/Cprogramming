#include <stdio.h>

int main() {
    int n;

    // Take size of array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print array in reverse order
    printf("Reversed array:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}



// Enter the number of elements in the array: 4
// Enter 4 elements:
// 10 20 30 40
// Reversed array:
// 40 30 20 10
