#include "stdio.h"  
#include "stdlib.h" 
struct stack {
    int data;               
    struct stack *ad;       
};


struct stack *sp = NULL, *q;

void push(int data) {
   
    if (sp == NULL) {
        
        sp = (struct stack *)malloc(sizeof(struct stack));
        sp->ad = NULL; 
        sp->data = data; 
    } else {
       
        q = (struct stack *)malloc(sizeof(struct stack));
        q->ad = sp; 
        q->data = data; 
        sp = q; 
    }
}

int pop() {
    int k = sp->data; 
    q = sp->ad; 
    free(sp); 
    sp = q; 
    return k; 
}

int main() {
    int n; 
    int data; 

   
    do {
        printf("\n1 for push");
        printf("\n2 for pop");
        printf("\n0 for stop");
        printf("\n Enter your choice:");
        scanf("%d", &n); 

        if (n == 1) {
            printf("Enter data to push: "); 
            scanf("%d", &data); 
            push(data); 
        } 
        
        else if (n == 2) {
            
            if (sp == NULL) {
                printf("Stack is empty\n"); 
                continue; 
            }
            data = pop(); 
            printf("Pop :%d\n", data); 
        }
    } while (n != NULL); 

    return 0; 
}