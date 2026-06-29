#include"stdio.h"
int gcd(int,int);
int main(){
    int n,a,b;
    printf("Enter 1st number:");
    scanf("%d",&a);
    printf("enter second num:");
    scanf("%d",&b);
    n=  gcd(a,b);
 }
int gcd(int a,int b)
{
  
   while(a!=b){
        if(a>b)
            a=a-b;
        else
            b=b-a;
   }
   printf("%d",a);
}

