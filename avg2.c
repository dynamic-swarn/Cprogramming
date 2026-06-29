#include <stdio.h>

int main() {
    int n, i;
   
    printf("Enter the array size: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter the elements of the array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    
    int sum = 0;
    for(i = 0; i < n; i++) {
        sum += arr[i];
    }
    
   
    float average = (float)sum / n;
  
    printf("Sum of elements: %d\n", sum);
    printf("Average: %f\n", average);
    
    return 0;
}

