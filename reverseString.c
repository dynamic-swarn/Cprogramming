#include"stdio.h"
#include"string.h"
int main(){
    char x[100];
    int i=0,j,temp;
    printf("Enter the string: ");
    gets(x);
    j=strlen(x)-1;
    
    while(i<j){
        temp=x[i];
        x[i]=x[j];
        x[j]=temp;
        i++;
        j--;
    }
    printf("Reversed String: %s\n",x);
  
}