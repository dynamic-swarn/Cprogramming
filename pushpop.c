#include"stdio.h"
int x[5];
int i=-1;
void push(int data);
int pop();
int main()
{
    int n;
    int data;
    do{
        printf("\n1 for push");
        printf("\n2 for pop");
        printf("\n0 for stop");
        scanf("%d",&n);
        if(n==1)
        {
            if(i>=4)
            {
                printf("Stack is empty");
                continue;
            }
        printf("Enter data to push");
        scanf("%d",&data);
        push(data);
        }
    else
        if(n==2)
        {
            if (i == -1)
            {
                printf("Stack is empty");
                continue;
            }
            data=pop();
            printf("%d",data);
        }
    }while(n!=0);
}
             

void push(int data)
{
    i++;
    x[i]=data;
}
int pop()
{
    int k=x[i];
    i--;
    return k;
}