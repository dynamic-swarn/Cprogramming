#include"stdio.h"
int x[5];
int r=-1,f=-1;
void push(int);
int pop();
main()
{
    int data;
    int n;
    do{
        printf("\n1 for push");
        printf("\n2 for pop");
        printf("\n0 for stop");
        scanf("%d",&n);
        if(n==1)
        {
            if(r>4)
            {
                printf("Queue is full");
                continue;
            }
        printf("Enter data to Insert:");
        scanf("%d",&data);
        push(data);
        }
    else 
    if(n==2)
        {
            if (f==r)
            {
                f=r=-1;
                printf("Queue is empty");
                continue;
            }
            data=pop();
            printf("%d",data);
        }
    }while(n!=0);
}
             

void push(int data)
{
 if(r==1)
    r=f=0;
    x[r]=data;
    r++;   
}
int pop()
{
   int k=x[f];
   f++;
   return k;
}