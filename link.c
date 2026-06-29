#include"stdio.h"
int linearsearch(int [],int,int);
main()
{
        int x[8]={17,6,-5,11,10,3,45};
        int n,k;
        printf("enterr any number to search");
        scanf("%d",&n);
        k=linearsearch(x,8,n);
        if(k==1)
                printf("FOUND");
        else
                printf("NOT FOUND");
}         
int linearsearch(int x[],int size,int num)
{       
        int i;
        for(i=0;i<size;i++) 
        {
                if(num==x[i])
                        return 1;
        }
        return 0;
}