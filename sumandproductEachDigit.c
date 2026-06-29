#include <stdio.h>

int main() {
    int num, digit, sum = 0, product = 1;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Process each digit
    while (num > 0) {
        digit = num % 10;        // Get last digit
        sum += digit;            // Add to sum
        product *= digit;        // Multiply to product
        num = num / 10;          // Remove last digit
    }

    // Output
    printf("Sum of digits = %d\n", sum);
    printf("Product of digits = %d\n", product);

    return 0;
}
// Enter a number: 12
// Sum of digits = 3
// Product of digits = 2