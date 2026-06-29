#include"stdio.h"
#include"stdlib.h"
#include"string.h"
struct poly
{
    int cof;
    int exp;
    struct poly *ad;
};
struct poly *createlinklist();
void traverse(struct poly *);
main()
{
    struct poly *x;
    x=createlinklist();
    traverse(x);

}
void traverse(struct poly *p)
{
    while(p!=0)
    {
        printf("%d %d\n",p->cof,p->exp);
        p=p->ad;
    }
}
struct poly *createlinklist()
{
    struct student *p,*q,*temp;
    char x[4];
    p=(struct poly *)malloc(sizeof(struct poly));
    temp=p;
    printf("Enter roll Coefficient:");
    scanf("%d",&p->cof);
    printf("Enter Exponent:");
    scanf("%d",p->exp);
    while(1)
    {
        printf("Do you want to continue? yes/no ");
        scanf("%d",x);
        if(strcmp(x,"no")==0)
            break;
        q=(struct poly *)malloc(sizeof(struct poly));
        p->ad=q;
        p=q;
     printf("Enter roll Coefficient:");
    scanf("%d",&p->cof);
    printf("Enter Exponent:");
    scanf("%d",p->exp);
       
    }
    p->ad=0;
    return temp;
}
