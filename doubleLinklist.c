#include"stdio.h"
#include"stdlib.h"
#include"string.h"

struct student
{
    struct student *pre;
    int roll;
    char name[20];
    struct student *next;
};
struct student *base1,*base2;

void createlinklist();
void traverseltor(struct student *);
void traversertol(struct student *);

int main()
{
    createlinklist();
    traverseltor(base1);
    printf("\n");
    traversertol(base2);
    return 0;
}

void traversertol(struct student *p)
{
    while(p!=NULL)
    {
        printf("%d %s\n",p->roll,p->name);
        p=p->pre;
    }
}

void traverseltor(struct student *p)
{
    while(p!=NULL)
    {
        printf("%d %s\n",p->roll,p->name);
        p=p->next;
    }
}

void createlinklist()
{
    struct student *p,*q,*temp;
    char x[4];
    p=(struct student *)malloc(sizeof(struct student));
    temp=p;         //temp refers to head
    printf("Enter roll number:");
    scanf("%d",&p->roll);
    printf("Enter Name:");
    scanf("%s",p->name);
    while(1)
    {
        printf("Do you want to continue? yes/no?");
        scanf("%s",x);
        if(strcmp(x,"no")==0)
            break;
        q=(struct student *)malloc(sizeof(struct student));
        p->next=q;  //joint p&q
        q->pre=p;
        p=q;           //move p to q
    printf("Enter roll number:");
    scanf("%d",&p->roll);
    printf("Enter Name:");
    scanf("%s",p->name);
    }
    p->next=0;          // Set next of the last node to NULL
    base1=temp;         // base1 points to the head
    base2=p;            // base2 points to the last node
}