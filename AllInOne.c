#include"stdio.h"
int main()
{
    int index;
    for(index=0;index<=10;index++)
    {
        printf("%d\n ",index);
    }

 
    for(index=10;index>=0;index--)
    {
        printf("%d\n ",index);
    }
    
    for(index=0;index<=10;index++)
    {
     if(index%2==0)
       printf("%d\n ",index);
    }
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    for ( index = 0; index <=10 ; index++)
    {
        printf("num * index =\n"num);
    }
    
}