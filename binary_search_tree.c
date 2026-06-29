#include"stdio.h"
#include"stdlib.h"
struct tree{
    struct tree *left;
    int data;
    struct tree *right; 
};
void preorder(struct tree *);
void inorder(struct tree *);
void postorder(struct tree *);
struct tree *createBst(struct tree*, int);
int main(){
    int size;
    printf("Enter array size:");
    scanf("%d",&size);

    int arr[size];

    printf("Enter array Elements:");
    for(int i=0;i<size;i++)
        scanf("%d",&arr[i]);

       int i,f=0;
    struct tree *root=0;
    for(i=0;i<size;i++){
        root=createBst(root,arr[i]);
    }
    printf("Preorder Traversal: ");
    preorder(root);
    printf("\n");

    printf("Inorder Traversal: ");
    inorder(root);
    printf("\n");

    printf("Postorder Traversal: ");
    postorder(root);
    printf("\n");
    
}
void preorder(struct tree *p){
    if(p!=0){
    printf("%d ",p->data);
    preorder(p->left);
    preorder(p->right);
    }
}
void inorder(struct tree *p){
    if(p!=0){
        inorder(p->left);
        printf("%d ",p->data);
        inorder(p->right);
    }
}
void postorder(struct tree *p){
    if(p!=0){
        postorder(p->left);
        postorder(p->right);
        printf("%d ",p->data);
    }
}
struct tree *createBst(struct tree *p, int data){
    
    if(p==NULL){
        struct tree *temp = (struct tree *)malloc(sizeof(struct tree));
        temp->left=NULL;
        temp->data=data;
        temp->right=NULL;
        return temp;
    }
    else 
    if(data>p->data)
    p->right=createBst(p->right,data);
    else
    p->left=createBst(p->left,data);
    return p;
}