#include <stdio.h>
// logic:
void insertionSort(int x[], int n) {
    int i,j,k,temp;
    for(i=1;i<n;i++){
        for(j=0;j<i;j++){
            if(x[i]<x[j]){
                temp=x[i];
                for(k=i;k>j;k--){
                    x[k]=x[k-1];
                    x[j]=temp;
                }
            }
        }
    }
}
// Function to print the array



int main() {
    int n;

    printf("Enter the size of the Array: ");
    scanf("%d", &n);

    int x[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &x[i]);

     printf("Array Elemnts Are:");{
            for (int i = 0; i < n; i++)
                printf("%d ", x[i]);
}
            printf("\n");

    insertionSort(x, n);

    printf("Sorted array:\n");
    for (int i = 0; i < n; i++)
    printf("%d ", x[i]);

    return 0;
}
// Enter the number of elements: 4
// Enter 4 elements:12 34 56 78
// Original array:
// 12 34 56 78 
// Sorted array:12 34 56 78 