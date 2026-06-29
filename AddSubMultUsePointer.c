#include<stdio.h>
void calculate(int,int,int*,int*,int*);
main()
{
    int x,y,z;
    calculate(10,6,&x,&y,&z);
    printf("%d %d %d",x,y,z);
}
void calculate(int a,int b,int *ad,int *sb,int *ml)
{
    *ad=a+b;
    *sb=a-b;
    *ml=a*b;
}