#include"stdio.h"
int main()
{
int arr[9]={1,6,9,10,7,8,4,2,3};
int x=12;
int totalPair=0;
for(int i=0;i<=8;i++)
 {
    for(int j=i+1;j<=8;j++)
    {
        if(arr[i]+arr[j]==x)
        {
         totalPair++;
        printf("(%d, %d)\n",arr[i],arr[j]);
        }
    }
 }
         printf("%d",totalPair);
}