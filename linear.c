#include"stdio.h"
int linearsearch (int arr[],int size, int n)

{
    int index;
    for(index=0 ; index<size ; index++)
        {
            if(n==arr[index])
                return 1;
        }
        return 0;
}
int main()
{
    int size;
    printf("Enter the size of the array : ");
    scanf("%d",&size);

    int arr[size];

    int index;
    printf("Enter array elements : ");
    for(index=0 ; index<size ; index++){
        scanf("%d",&arr[index]);
    }
        printf("Elements are :");
        for(index=0 ; index<size ; index++){
            printf("%d ",arr[index]);
        }
        printf(("\n"));

            int n,k;
            printf("Enter any number to search from array : ");
            scanf("%d",&n);
            k=linearsearch(arr,size,n);
            if (k==1){
                printf("Found");
            }
                else{
                printf("not found");
    }
                return 0;
}


