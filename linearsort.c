#include"stdio.h"
void linearsort(int [],int asize);
main()
{
    int n;
    printf("Enter size of Array element :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array element:");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
         for(int i=0;i<n;i++)
        printf("%d",&arr[i]);
    linearsort(arr,5);
    int i;
    for(i=0;i<5;i++)
    printf("%d ",arr[i]);
}                                                                                          .//,/,
void linearsort(int arr[],int asize)
{
    int i,j,temp;
    for(i=0;i<asize;i++)
        {
            for(j=i+1;j<asize;j++)
            {
                if(x[i]>x[j])
                    {
                        temp=arr[i];
                        arr[i]=arr[j];
                        arr[j]=temp;
                    }
            }
        }
}
      

