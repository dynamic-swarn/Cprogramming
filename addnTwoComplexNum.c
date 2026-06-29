#include <stdio.h>

struct complex {
    float real;
    float imag;
};

int main() {
    struct complex c1, c2, sum;

    // Input first complex number
    printf("Enter real and imaginary part of first complex number:\n");
    scanf("%f %f", &c1.real, &c1.imag);

    // Input second complex number
    printf("Enter real and imaginary part of second complex number:\n");
    scanf("%f %f", &c2.real, &c2.imag);

    // Adding real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    // Output result
    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);

    return 0;
}


// Enter real and imaginary part of first complex number:
// 2.5 3.5
// Enter real and imaginary part of second complex number:
// 1.5 4.5
// Sum = 4.00 + 8.00i
