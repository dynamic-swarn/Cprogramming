#include"stdio.h"
int findlarge(int[],int);
main()
{
    int x[8] = {12,8,90,505,54,17,23};
    int k=findlarge(x,8);
    printf("%d",k);
}
int findlarge(int x[],int size)
{
    int l=x[0];
    int i,l1=x[0];
    for(i=1;i<size;i++)
        {
            if(l<x[i])
                l=x[i];
            if(l1<l)
            {
                int temp=l1;
                l1=l;
                l=temp;
            }
        }
        return l;
}