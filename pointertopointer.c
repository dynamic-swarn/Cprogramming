#include <stdio.h>

int main() {
    int num;
    int *ptr1;
    int **ptr2;

    // Taking input from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Assigning the address of num to ptr1
    ptr1 = &num;

    // Assigning the address of ptr1 to ptr2 (pointer to pointer)
    ptr2 = &ptr1;

    // Displaying values
    printf("Value of num: %d\n", num);               // Output the value of num
    printf("Value through ptr1: %d\n", *ptr1);       // Dereferencing ptr1
    printf("Value through ptr2: %d\n", **ptr2);      // Dereferencing ptr2 twice

    return 0;
}
