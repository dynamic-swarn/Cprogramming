#include"stdio.h"
#include"stdlib.h"
struct queue{
    int data;
    struct queue *ad;
};
struct queue *rear=0,*front=0,*q,*m;
void push(int data);
int pop();
void traverse();
int main(){
    int n,data;
    do{
        printf("\n1 for push");
        printf("\n2 for pop");
        printf("\n3 for traverse");
        printf("\n0 for stop");
        scanf("%d",&n);
        if(n==1){
            printf("Enter Data to Insert : ");
            scanf("%d",&data);
            push(data);
        }
        else if(n==2){
            if(front==0){
                rear=front;
                printf("Queue is Empty!\n");
                continue;
            } else {
                data=pop();
                printf("%d",data);
            }
        }
        else if(n==3){
            traverse();
        }

    }while(n!=0);
}
void push(int data)
{
    if(rear==0){
        rear=(struct queue *)malloc(sizeof(struct queue));
        rear->data=data;
        rear->ad=0;
        front=rear;
    }
    else
    if(data<=rear->data){
        q=(struct queue *)malloc(sizeof(struct queue));
        q->data=data;
        q->ad=rear;
        rear=front=q;
    }
    else{
        while(rear!=0 && data>rear->data){
            m=rear;
            rear=rear->ad;
        }
        q=(struct queue *)malloc(sizeof(struct queue));
        q->data=data;
        m->ad=q;
        q->ad=rear;
        rear=front;
    }
}
int pop()
{
  int k=front->data;
  rear=front->ad;
  free(front);
  front=rear;
  return k;  
}
void traverse()
{
    printf("The queue elements are :");
    q=front;
    while(q!=0){
        printf("%d ",q->data);
        q=q->ad;
    }
}