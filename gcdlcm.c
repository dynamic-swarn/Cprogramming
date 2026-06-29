#include"stdio.h"
int main()
{
    int num1,num2;
    printf("Enter any two number :");
    scanf("%d %d",&num1,&num2);
    {
    while(num1!=num2)
    {
       if(num1>num2)
            num1=num1-num2;
        else
        num2=num2-num1;
    }
    printf("%d ",num1);
    }
    int temp1,temp2;
    temp1=num1*num2;
     while(num1!=num2)
    {
       if(num1>num2)
            num1=num1-num2;
        else
        num2=num2-num1;
    }
    temp2=temp1/num1;
    printf("%d ",temp2);
}