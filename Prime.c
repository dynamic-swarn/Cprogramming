#include"stdio.h"
int prime(int n){
    static int c=0,i=1;
    if(i<=n){
        if(n%i==0)
            c++;
            i++;
            prime(n);
    }
    if(c==2)
        return 1;
    else
        return 0;
}
int main(){
    int x, n;
    printf("Enter number ");
    scanf("%d",&n);
    x=prime(n);
    if(x==1)
        printf("Prime");
    else
        printf("Not Prime");
   
}