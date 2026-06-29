#include"stdio.h"
#include"stdlib.h"

typedef struct node Node;
struct node{
    int data;
    Node *next;
};
int main()
{
    Node *head=NULL;
    head=(Node *)malloc(sizeof(Node));
    printf("Enter the Data : ");
    scanf("%d",&head->data);
    Node *temp=head;
    Node *ptr;
    while(1){
        int choice;
        printf("Do u Want to Continue ? [1/0]:");
        scanf("%d",&choice);
        if(choice==0)
            break;
        ptr=(Node *)malloc(sizeof(Node));
        temp->next=ptr;
        printf("Enter the Data : ");
        scanf("%d",&ptr->data);
        temp = ptr;
    
    }
    ptr->next=NULL;
    temp=head;
    printf("The Linklist elements are :");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
    
}