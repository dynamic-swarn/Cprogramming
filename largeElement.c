#include<stdio.h>

int main()
{
    int arr[7] = {1,2,3,5,7,9,100};
    int i,max=arr[0];
    for(i=0;i<=6;i++)
    {
        if(max<arr[i])
        max=arr[i];
        
    }
     printf("%d",max);

}