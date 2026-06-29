#include"stdio.h"
int main()
{
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    int arr[n];    //size
    printf("Enter element %d number\n",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);  //print elements of an arr
    }
    printf("the elements of an array are :\n");
     for(int i=0;i<n;i++)
     {
     printf("%d ",arr[i]);
     }
     return 0;
}