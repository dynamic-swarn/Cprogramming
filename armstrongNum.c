#include<stdio.h>
#include<math.h>

int main() {
    int rem, num, counter=0, sum=0, temp;
    printf("Enter a number : ");
    scanf("%d", &num);
    temp = num;
    
    // Count the number of digits
    while(num > 0) {
        counter++;
        num = num / 10;
    }
    
    num = temp;
    // Calculate the sum of the power of digits
    while(num > 0) {
        rem = num % 10;
        sum = sum + (int)pow(rem, counter);
        num = num / 10;
    }
    
    // Debugging information
    printf("Calculated sum: %d\n", sum);
    
    if(sum == temp) {
        printf("Is Armstrong....\n");
    } else {
        printf("Is Not Armstrong....\n");
    }
    
    return 0;
}
