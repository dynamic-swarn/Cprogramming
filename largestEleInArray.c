#include <stdio.h>

int main() {
    int n;

    // Input array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Assume first element is the largest
    int max = arr[0];

    // Compare with rest of the elements
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Print the largest element
    printf("The largest element is: %d\n", max);

    return 0;
}
// Enter the number of elements: 4
// Enter 4 elements:
// 1 2 3 4
// The largest element is: 4