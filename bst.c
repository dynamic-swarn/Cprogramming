#include"stdio.h"
#include"stdlib.h"
struct tree
{
        struct tree *left;
        int data;
        struct tree *right;
};
void inorder(struct tree *);
void preorder(struct tree *);
void postorder(struct tree *);
void levelorder(struct tree *,int);
void spiralorder(struct tree *,int,int);
int height(struct tree *);
struct tree *createbst(struct tree *,int);
int main()
{
        int x[8]={10,20,4,90,12,15,7,9};
        int i,f=0;
        struct tree *root=0;
        for(i=0;i<8;i++)
        {
                root=createbst(root,x[i]);
        }
        inorder(root);
        printf("\n");
        preorder(root);
        printf("\n");
        postorder(root);
        printf("\n");
        int h=height(root);
        for(i=0;i<h;i++)
        {
                levelorder(root,i);
        }
        printf("\n");
        for(i=0;i<h;i++)
        {
                spiralorder(root,i,f);
                f=!f;
        }
}
struct tree *createbst(struct tree *p,int data)
{
        if(p==0)
        {
                p=(struct tree *)malloc(sizeof(struct tree));
                p->left=0;
                p->data=data;
                p->right=0;
        }
        else
        if(data>p->data)
                p->right=createbst(p->right,data);
        else
                p->left=createbst(p->left,data);
        return p;
}
void inorder(struct tree *p)
{
        if(p!=0)
        {
                inorder(p->left);
                printf("%d ",p->data);
                inorder(p->right);
        }
}
void postorder(struct tree *p)
{
        if(p!=0)
        {
                postorder(p->left);
                postorder(p->right);
                printf("%d ",p->data);
        }
}
void preorder(struct tree *p)
{
        if(p!=0)
        {
                printf("%d ",p->data);
                preorder(p->left);
                preorder(p->right);
        }
}
void levelorder(struct tree *p,int i)
{
        if(p==0)
                return;
        if(i==0)
                printf("%d ",p->data);
        else
        {
                levelorder(p->left,i-1);
                levelorder(p->right,i-1);
        }
}
void spiralorder(struct tree *p,int i,int f)
{
        if(p==0)
                return;
        if(i==0)
                printf("%d ",p->data);
        else
        if(f==0)
        {
                spiralorder(p->left,i-1,f);
                spiralorder(p->right,i-1,f);
        }
        else
        {
                spiralorder(p->right,i-1,f);
                spiralorder(p->left,i-1,f);
        }
}
int height(struct tree *p)
{
        int a=0,b=0;
        if(p!=0)
        {
                a=1+height(p->left);
                b=1+height(p->right);
        }
        if(a>b)
                return a;
        else
                return b;
}