#include <stdio.h>

int main() {
    int size;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];
    int sum1 = 0, sum2 = 1;

    // Input array elements
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate sum and product
    for (int i = 0; i < size; i++) {
        sum1 += arr[i];
        // sum2 *= arr[i];
    }

    // Calculate average
    float average = (float)sum1 / size;

    // Display results
    printf("Sum = %d\n", sum1);
    // printf("Product = %d\n", sum2);
    printf("Average = %.2f\n", average);

    return 0;
}
