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
main()
{
    struct student *base;
    base=createlinklist();
    traverse(base);
    base=reverselinklist(base);
    traverse(base);

}
struct student *reverselinklist(struct student *p)
{
    struct student *pre=0,*next;
    while(p!=0)
    {
        next=p->ad;
        p->ad=pre;
        pre=p;
        p=next;
    }
    return pre;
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
        printf("Do you want to continue? yes/no");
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