#include"stdio.h"
int main()
{
    int size;
    printf("Enter the size of the array :");
    scanf("%d",&size);

    int arr[size];

    printf("Enter aaray element:");
    int i;
    for(i=0; i<size;i++)
        scanf("%d",&arr[i]);
        
        for(i=0; i<size;i++)
    printf("%d ",arr[i]);
    printf("\n");
   

    int sum=0;
    for(i=0; i<size;i++){
    sum+=arr[i];
    printf("%d",sum);
    }
}