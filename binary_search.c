#include"stdio.h"
int binarySearch(int arr[], int low, int up ,int num);
 int main(){
    int size ,num;
    printf("Enter array size:");
    scanf("%d",&size);

    int arr[size];

    printf("Enter array Elements:");
    for(int i=0;i<size;i++)
        scanf("%d",&arr[i]);

    printf("Enter array Elements:");
    for(int i=0;i<size;i++)
       printf("%d ",arr[i]);
       printf("\n");

       int low=0;
       int up=size-1;

       printf("Enter number to search:");
       scanf("%d",&num);

       int k=binarySearch( arr, low, up ,num);

       if(k==1)
        printf("Found");
    else
        printf("NotFound");
       return 0;
 }

 int binarySearch(int arr[], int low, int up ,int num)
 {
    int mid;
    while(low<=up)
    {
        mid=(low+up)/2;
        if(num==arr[mid])
            return 1;
        else
        if(num>arr[mid])
            low = mid+1;

        else
            up= mid-1;
    }
    return 0;
 }