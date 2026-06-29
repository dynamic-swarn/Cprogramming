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
void traverse (struct student *);
main()
{
        struct student *x;
        x=createlinklist();
        traverse(x);
}
void traverse(struct student *p)
{
        struct student *q=p;
        while (p->ad !=q)
        {
                printf("%d %s\n" ,p->roll,p->name);
                p=p->ad;
        }
        printf("%d %s\n" , p->roll , p->name);
}
struct student *createlinklist()
{

        struct student *p,*q,*temp;
        char x[4];
        p=( struct student *)malloc (sizeof(struct student));
        temp=p;
        printf("Enter roll");
        scanf("%d" ,&p->roll);
        printf("Enter name");
        scanf("%s" ,p->name);

        while (1)
        {
        printf("Do you want to continue yes/no");
                scanf("%s" ,x);
        if(strcmp (x, "no")==0)
                break;
        q=(struct student *)malloc(sizeof(struct student));
        p->ad=q;
        p=q;
        printf("Enter roll");
        scanf("%d" ,&p->roll);
        printf("Enter name");
        scanf("%s" ,p->name);
        }
        p->ad=temp;
        return temp;
}