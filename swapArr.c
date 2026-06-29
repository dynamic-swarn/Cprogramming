#include"stdio.h"
void fun(int brr[])
{
     int temp=brr[0];
     brr[0]=brr[1];
     brr[1]=temp;
     return;
}
int main()
{
    int arr[2]={1,9};
    printf("%d %d\n",arr[0],arr[1]);
    fun(arr);
     printf("%d %d\n",arr[0],arr[1]);
     return 0;
}