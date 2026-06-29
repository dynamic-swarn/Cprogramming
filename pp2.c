// 
#include"stdio.h"
        int x[5];
        int r=-1,f=-1;
void push(int);
int pop();
main()
{
        int data;
        int n;
        do
        {
                printf("\n1 for push/enque");
                printf("\n2 for pop/deque");
                printf("\n0 to stop");
                printf("\n enter choice");
                scanf("%d",&n);
                if(n==1)
                {
                        if(r>4)
                        {
                                printf("queue is full");
                                continue;
                        }
                        printf("enter data to insert");
                        scanf("%d",&data);
                        push(data);
                }
                else
                if(n==2)
                {
                        if(f==r)
                        {
                                f=r=-1;
                                printf("queue is empty");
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


                                                                                                                                                                                                                           1,1           All