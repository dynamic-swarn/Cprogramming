#include"stdio.h"
#include"stdlib.h"
#include"string.h"
struct student
{
    
    int roll;
    char name[20];
    struct student *ad;
};
struct student *createlinklist();
void traverse(struct student *);
struct student *insertnode(struct student *,int);
int main()
{
    struct student *x;
    x=createlinklist();
    traverse(x);
        int n;
        printf("Enter position to insert");
        scanf("%d",&n);
        x=insertnode(x,n);
        traverse(x);

}
struct student *insertnode(struct student *p,int pos)
{
        struct student *q,*old=p,*m;
        int i;
        if(pos==1)
        {
                q=(struct student *)malloc(sizeof(struct student));
                q->ad=p;
                printf("Enter Roll no.:");
                scanf("%d",&q->roll);
                printf("Enter Name : ");
                scanf("%s",q->name);
                return q;
        }
        else
        {
            for(i=1;i<pos;i++)
            {
                q=p;
                p=p->ad;
            }
            m=(struct student *)malloc(sizeof(struct student));
            q->ad=m;
            m->ad=p;
                printf("Enter roll number:");
                scanf("%d",&m->roll);
                printf("Enter Name:");
                scanf("%s",m->name);
                return old;
    }
   
  
        
}

void traverse(struct student *p)
{
    while(p!=0)
    {
        printf("%d %s\n",p->roll,p->name);
        p=p->ad;
    }
}
struct student *createlinklist()
{
    struct student *p,*q,*temp;
    char x[4];
    p=(struct student *)malloc(sizeof(struct student));
    temp=p;
    printf("Enter roll number:");
    scanf("%d",&p->roll);
    printf("Enter Name:");
    scanf("%s",p->name);
    while(1)
    {
        printf("Do you want to continue? yes/no : ");
        scanf("%s",x);
        if(strcmp(x,"no")==0)
            break;
        q=(struct student *)malloc(sizeof(struct student));
        p->ad=q;
        p=q;
         printf("Enter roll number:");
    scanf("%d",&p->roll);
    printf("Enter Name:");
    scanf("%s",p->name);
    }
    p->ad=0;
    return temp;
}
