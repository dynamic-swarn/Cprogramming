#include"stdio.h"
#include"stdlib.h"
struct tree{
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
    for(i=0;i<8;i++){
        root=createbst(root,x[i]);
    }
    inorder(root);
    printf("\n");
    preorder(root);
    printf("\n");
    postorder(root);
    printf("\n");
    int h=height(root);
    
}