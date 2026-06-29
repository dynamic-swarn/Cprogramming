#include <stdio.h>

// Call by Value function (won’t affect original values)
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("SwapByValue: a = %d, b = %d\n", a, b);
}

// Call by Address function (affects original values)
void swapByAddress(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("SwapByAddress: a = %d, b = %d\n", *a, *b);
}

int main() {
    int x, y;

    // Input
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Before swap
    printf("\nBefore swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    // Swap by Value (doesn't change x and y)
    swapByValue(x, y);
    printf("After swapByValue:\n");
    printf("x = %d, y = %d (original values not changed)\n", x, y);

    // Swap by Address (does change x and y)
    swapByAddress(&x, &y);
    printf("After swapByAddress:\n");
    printf("x = %d, y = %d (original values changed)\n", x, y);

    return 0;
}

// Before swapping:
// x = 3, y = 50
// Inside swapByValue: a = 50, b = 3
// After swapByValue:
// x = 3, y = 50 (original values not changed)
// Inside swapByAddress: a = 50, b = 3
// After swapByAddress:
// x = 50, y = 3 (original values changed)