#include"stdio.h"
#include"stdlib.h"
struct queue 
{
    int data;
    struct queue *ad;
};
struct queue *r=0,*f=0,*q;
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
                printf("\n Enter choice:");
                scanf("%d",&n);
                if(n==1)
                {
                    printf("Enter data to insert:");
                    scanf("%d",&data);
                    push(data);
                }
                else
                if(n==2)
                {
                    if(f==0)
                    {
                        f=r=0;
                        printf("Queue is empty\n");
                        continue;
                    }
                    data=pop();
                    printf("%d ",data);
                }
        }while(n!=0);
}
void push(int data)
{
       if(r==0)
       {
        r=(struct queue *)malloc(sizeof(struct queue));
        r->data=data;
        f=r;
       }
       else{
        q=(struct queue *)malloc(sizeof(struct queue));
        q->data=data;
        q->ad=0;
        r->ad=q;
        r=q;
       }
}
int pop()
{
       int k=f->data;
       q=f->ad;
       free(f);
       f=q;
       return k; 
}
