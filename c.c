#include <stdio.h>
int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    
    // Declare the array
    int arr[size];
    
    printf("Enter array elements:");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);  // Corrected to use arr[i]
    }
    
    printf("Elements are:");
    for (int i = 0; i < size; i++) {
        printf(" %d",  arr[i]);  // Corrected to use arr[i]
    }
    
    return 0;
}