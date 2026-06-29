#include "stdio.h"
int fact(int);
main()
{
        int x,n;
        printf("enter any number");
        scanf("%d",&n);
        x=fact(n);
        printf("%d",x);
}
int fact(int n)
{
        static int f=1;
        if(n>0)
        {
                f=f*n;
                n=n-1;
                fact(n);
        }
        return f;
}