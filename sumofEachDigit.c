#include <stdio.h>

int sum_of_digits(int *num) {
    int sum = 0, digit;

    while (*num != 0) {
        digit = *num % 10;  
        sum += digit;       
        *num /= 10;         
    }

    return sum;
}

int main()
 {
   int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    int result = sum_of_digits(&num);

    printf("%d", result);

    return 0;
}